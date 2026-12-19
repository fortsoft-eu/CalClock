/**
 * This is open-source software licensed under the terms of the MIT License.
 *
 * Copyright (c) 2026 Petr Červinka - FortSoft <cervinka@fortsoft.eu>
 *
 * Permission is hereby granted, free of charge, to any person obtaining a copy
 * of this software and associated documentation files (the "Software"), to deal
 * in the Software without restriction, including without limitation the rights
 * to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
 * copies of the Software, and to permit persons to whom the Software is
 * furnished to do so, subject to the following conditions:
 *
 * The above copyright notice and this permission notice shall be included in all
 * copies or substantial portions of the Software.
 *
 * THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
 * IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
 * FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
 * AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
 * LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
 * OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
 * SOFTWARE.
 **
 * Last modified for version 1.8.2.2
 */

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include "TimeZoneSupport.h"
#include <windows.h>
#include <algorithm>
#include <cwchar>
#include <climits>

typedef DWORD(WINAPI* EnumDynamicTimeZoneInformationProc)(DWORD index, PDYNAMIC_TIME_ZONE_INFORMATION
    timeZoneInformation);
typedef DWORD(WINAPI* GetDynamicTimeZoneInformationProc)(PDYNAMIC_TIME_ZONE_INFORMATION
    timeZoneInformation);
typedef BOOL(WINAPI* GetTimeZoneInformationForYearProc)(USHORT year, PDYNAMIC_TIME_ZONE_INFORMATION
    dynamicTimeZoneInformation, LPTIME_ZONE_INFORMATION timeZoneInformation);
typedef BOOL(WINAPI* SystemTimeToTzSpecificLocalTimeExProc)(const DYNAMIC_TIME_ZONE_INFORMATION*
    timeZoneInformation, const SYSTEMTIME* universalTime, SYSTEMTIME* localTime);

/// Matches the registry TZI binary layout containing time-zone biases and seasonal transition rules.
struct RegistryTimeZoneInformation {
    LONG bias;
    LONG standardBias;
    LONG daylightBias;
    SYSTEMTIME standardDate;
    SYSTEMTIME daylightDate;
};

const wchar_t SYSTEM_TIME_ZONE_KEY[] = L"@System";

/// Parses UTC or a signed UTC hour offset with optional minutes into minutes east of UTC.
/// Returns false for malformed names or out-of-range hours and minutes.
static bool ParseTimeZoneOffset(const std::wstring& name, LONG* minutes) {
    if (_wcsnicmp(name.c_str(), L"UTC", 3) != 0) {
        return false;
    }
    if (name.size() == 3) {
        *minutes = 0;
        return true;
    }
    if (name[3] != L'+' && name[3] != L'-') {
        return false;
    }
    size_t index = 4;
    LONG hours = 0;
    while (index < name.size() && name[index] >= L'0' && name[index] <= L'9') {
        if (index >= 6) {
            return false;
        }
        hours = hours * 10 + name[index] - L'0';
        index++;
    }
    if (index == 4 || hours > 23) {
        return false;
    }
    LONG fraction = 0;
    if (index != name.size()) {
        if (name[index] != L':'
                || index + 3 != name.size()
                || name[index + 1] < L'0'
                || name[index + 1] > L'5'
                || name[index + 2] < L'0'
                || name[index + 2] > L'9') {
            return false;
        }
        fraction = (name[index + 1] - L'0') * 10 + name[index + 2] - L'0';
    }
    LONG offset = hours * 60 + fraction;
    *minutes = name[3] == L'-' ? -offset : offset;
    return true;
}

/// Formats minutes east of UTC as UTC+HH:mm or UTC-HH:mm, using UTC for zero.
static std::wstring FormatTimeZoneOffset(LONGLONG minutes) {
    if (minutes == 0) {
        return L"UTC";
    }
    wchar_t sign = minutes < 0 ? L'-' : L'+';
    LONGLONG absoluteMinutes = minutes < 0 ? -minutes : minutes;
    wchar_t formatted[32] = {};
    swprintf_s(formatted, L"UTC%c%02lld:%02lld", sign, absoluteMinutes / 60, absoluteMinutes % 60);
    return formatted;
}

/// Orders named zones alphabetically before fixed offsets, which are ordered by their numeric offset.
static bool TimeZoneLess(const DYNAMIC_TIME_ZONE_INFORMATION& left,
        const DYNAMIC_TIME_ZONE_INFORMATION& right) {
    LONG leftOffset = 0;
    LONG rightOffset = 0;
    bool leftFixed = ParseTimeZoneOffset(left.StandardName, &leftOffset);
    bool rightFixed = ParseTimeZoneOffset(right.StandardName, &rightOffset);
    if (leftFixed != rightFixed) {
        return !leftFixed;
    }
    if (leftFixed && leftOffset != rightOffset) {
        return leftOffset < rightOffset;
    }
    return _wcsicmp(left.StandardName, right.StandardName) < 0;
}

/// Adds missing fixed offsets from UTC-12:00 through UTC+14:00 in 15-minute steps without daylight saving
/// time.
static void AddFixedTimeZones(std::vector<DYNAMIC_TIME_ZONE_INFORMATION>* zones) {
    for (LONG offset = -12 * 60; offset <= 14 * 60; offset += 15) {
        bool exists = false;
        for (const DYNAMIC_TIME_ZONE_INFORMATION& zone : *zones) {
            LONG existingOffset = 0;
            if (ParseTimeZoneOffset(zone.StandardName, &existingOffset)
                    && existingOffset == offset
                    && zone.StandardDate.wMonth == 0
                    && zone.DaylightDate.wMonth == 0) {
                exists = true;
                break;
            }
        }
        if (exists) {
            continue;
        }
        DYNAMIC_TIME_ZONE_INFORMATION zone = {};
        zone.Bias = -offset;
        zone.DynamicDaylightTimeDisabled = TRUE;
        std::wstring name = FormatTimeZoneOffset(offset);
        wcscpy_s(zone.StandardName, name.c_str());
        wcscpy_s(zone.DaylightName, name.c_str());
        wcscpy_s(zone.TimeZoneKeyName, offset == 0 ? L"UTC+00:00" : name.c_str());
        zones->push_back(zone);
    }
}

/// Looks up an exported function in an already loaded module, returning null when unavailable.
static FARPROC FindProcedure(const wchar_t* moduleName, const char* procedureName) {
    HMODULE module = GetModuleHandleW(moduleName);
    if (module == nullptr) {
        return nullptr;
    }
    return GetProcAddress(module, procedureName);
}

/// Caches the optional dynamic time-zone enumeration entry point for compatibility with older Windows
/// versions.
static EnumDynamicTimeZoneInformationProc GetEnumDynamicTimeZoneInformationProc() {
    static EnumDynamicTimeZoneInformationProc procedure =
        reinterpret_cast<EnumDynamicTimeZoneInformationProc>(FindProcedure(L"Advapi32.dll",
            "EnumDynamicTimeZoneInformation"));
    return procedure;
}

/// Caches the optional system dynamic time-zone query entry point.
static GetDynamicTimeZoneInformationProc GetGetDynamicTimeZoneInformationProc() {
    static GetDynamicTimeZoneInformationProc procedure =
        reinterpret_cast<GetDynamicTimeZoneInformationProc>(FindProcedure(L"Kernel32.dll",
            "GetDynamicTimeZoneInformation"));
    return procedure;
}

/// Caches the optional entry point for retrieving a time zone's rules for a specific year.
static GetTimeZoneInformationForYearProc GetGetTimeZoneInformationForYearProc() {
    static GetTimeZoneInformationForYearProc procedure =
        reinterpret_cast<GetTimeZoneInformationForYearProc>(FindProcedure(L"Kernel32.dll",
            "GetTimeZoneInformationForYear"));
    return procedure;
}

/// Caches the optional dynamic UTC-to-local conversion entry point.
static SystemTimeToTzSpecificLocalTimeExProc GetSystemTimeToTzSpecificLocalTimeExProc() {
    static SystemTimeToTzSpecificLocalTimeExProc procedure =
        reinterpret_cast<SystemTimeToTzSpecificLocalTimeExProc>(FindProcedure(L"Kernel32.dll",
            "SystemTimeToTzSpecificLocalTimeEx"));
    return procedure;
}

/// Reads a registry string into a bounded, null-terminated buffer and reports whether the read succeeded.
static bool ReadRegistryString(HKEY key, const wchar_t* name, wchar_t* value, DWORD characterCount) {
    if (key == nullptr || name == nullptr || value == nullptr || characterCount == 0) {
        return false;
    }
    DWORD type = 0;
    DWORD bytes = characterCount * sizeof(wchar_t);
    LSTATUS status = RegQueryValueExW(key, name, nullptr, &type, reinterpret_cast<BYTE*>(value), &bytes);
    if (status != ERROR_SUCCESS || type != REG_SZ && type != REG_EXPAND_SZ) {
        value[0] = L'\0';
        return false;
    }
    value[characterCount - 1] = L'\0';
    return true;
}

/// Copies dynamic zone data into the legacy structure, preserving the configured seasonal transition dates.
static void CopyTimeZoneInformation(const DYNAMIC_TIME_ZONE_INFORMATION& source,
        TIME_ZONE_INFORMATION* destination) {
    ZeroMemory(destination, sizeof(*destination));
    destination->Bias = source.Bias;
    wcscpy_s(destination->StandardName, source.StandardName);
    destination->StandardDate = source.StandardDate;
    destination->StandardBias = source.StandardBias;
    wcscpy_s(destination->DaylightName, source.DaylightName);
    destination->DaylightDate = source.DaylightDate;
    destination->DaylightBias = source.DaylightBias;
}

/// Appends zones with valid TZI records from the Windows time-zone registry, supplying missing names from
/// their keys.
static void LoadTimeZoneListFromRegistry(std::vector<DYNAMIC_TIME_ZONE_INFORMATION>* zones) {
    HKEY root = nullptr;
    if (RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
            0, KEY_READ, &root) != ERROR_SUCCESS) {
        return;
    }
    for (DWORD index = 0;; index++) {
        wchar_t keyName[128] = {};
        DWORD keyNameLength = ARRAYSIZE(keyName);
        LSTATUS enumerationStatus = RegEnumKeyExW(root, index, keyName, &keyNameLength,
            nullptr, nullptr, nullptr, nullptr);
        if (enumerationStatus == ERROR_NO_MORE_ITEMS) {
            break;
        }
        if (enumerationStatus != ERROR_SUCCESS) {
            continue;
        }
        HKEY key = nullptr;
        if (RegOpenKeyExW(root, keyName, 0, KEY_READ, &key) != ERROR_SUCCESS) {
            continue;
        }
        RegistryTimeZoneInformation registryInformation = {};
        DWORD type = 0;
        DWORD bytes = sizeof(registryInformation);
        LSTATUS informationStatus = RegQueryValueExW(key, L"TZI", nullptr, &type,
            reinterpret_cast<BYTE*>(&registryInformation), &bytes);
        if (informationStatus == ERROR_SUCCESS
                && type == REG_BINARY
                && bytes == sizeof(registryInformation)) {
            DYNAMIC_TIME_ZONE_INFORMATION zone = {};
            zone.Bias = registryInformation.bias;
            zone.StandardBias = registryInformation.standardBias;
            zone.DaylightBias = registryInformation.daylightBias;
            zone.StandardDate = registryInformation.standardDate;
            zone.DaylightDate = registryInformation.daylightDate;
            ReadRegistryString(key, L"Std", zone.StandardName, ARRAYSIZE(zone.StandardName));
            ReadRegistryString(key, L"Dlt", zone.DaylightName, ARRAYSIZE(zone.DaylightName));
            wcscpy_s(zone.TimeZoneKeyName, keyName);
            if (zone.StandardName[0] == L'\0') {
                wcscpy_s(zone.StandardName, keyName);
            }
            if (zone.DaylightName[0] == L'\0') {
                wcscpy_s(zone.DaylightName, zone.StandardName);
            }
            zones->push_back(zone);
        }
        RegCloseKey(key);
    }
    RegCloseKey(root);
}

/// Rebuilds the zone list with current Windows settings first, followed by sorted named zones and fixed UTC
/// offsets.
void LoadTimeZoneList(std::vector<DYNAMIC_TIME_ZONE_INFORMATION>* zones) {
    if (zones == nullptr) {
        return;
    }
    zones->clear();
    EnumDynamicTimeZoneInformationProc enumerate = GetEnumDynamicTimeZoneInformationProc();
    if (enumerate != nullptr) {
        for (DWORD index = 0;; index++) {
            DYNAMIC_TIME_ZONE_INFORMATION zone = {};
            DWORD result = enumerate(index, &zone);
            if (result == ERROR_NO_MORE_ITEMS) {
                break;
            }
            if (result != ERROR_SUCCESS) {
                break;
            }
            zones->push_back(zone);
        }
    }
    if (zones->empty()) {
        LoadTimeZoneListFromRegistry(zones);
    }
    AddFixedTimeZones(zones);
    std::sort(zones->begin(), zones->end(), TimeZoneLess);
    DYNAMIC_TIME_ZONE_INFORMATION system = {};
    wcscpy_s(system.TimeZoneKeyName, SYSTEM_TIME_ZONE_KEY);
    zones->insert(zones->begin(), system);
}

/// Prefixes a named zone with its UTC offset at the supplied instant, including applicable daylight saving
/// time. Returns only the normalized offset for fixed-offset, unnamed, or current-Windows-settings zones.
std::wstring TimeZoneDisplayName(const DYNAMIC_TIME_ZONE_INFORMATION& zone, const SYSTEMTIME& utc) {
    std::wstring name = zone.StandardName;
    LONG fixedOffset = 0;
    if (ParseTimeZoneOffset(name, &fixedOffset)) {
        return FormatTimeZoneOffset(fixedOffset);
    }
    LONGLONG offsetMinutes = -static_cast<LONGLONG>(zone.Bias);
    if (zone.StandardDate.wMonth != 0) {
        offsetMinutes -= zone.StandardBias;
    }
    SYSTEMTIME local = {};
    FILETIME utcFileTime = {};
    FILETIME localFileTime = {};
    if (ConvertUtcToTimeZone(zone, utc, &local)
            && SystemTimeToFileTime(&utc, &utcFileTime)
            && SystemTimeToFileTime(&local, &localFileTime)) {
        ULARGE_INTEGER utcTicks = {};
        utcTicks.LowPart = utcFileTime.dwLowDateTime;
        utcTicks.HighPart = utcFileTime.dwHighDateTime;
        ULARGE_INTEGER localTicks = {};
        localTicks.LowPart = localFileTime.dwLowDateTime;
        localTicks.HighPart = localFileTime.dwHighDateTime;
        offsetMinutes = (static_cast<LONGLONG>(localTicks.QuadPart)
            - static_cast<LONGLONG>(utcTicks.QuadPart)) / 600000000;
    }
    std::wstring offset = FormatTimeZoneOffset(offsetMinutes);
    if (name.empty()) {
        return offset;
    }
    return L"(" + offset + L") " + name;
}

/// Finds the current Windows time-zone key using available APIs, the registry, or a standard-name match.
/// Falls back to the first listed explicit zone, or an empty string when none is available.
std::wstring GetSystemTimeZoneKey(const std::vector<DYNAMIC_TIME_ZONE_INFORMATION>& zones) {
    GetDynamicTimeZoneInformationProc getDynamic = GetGetDynamicTimeZoneInformationProc();
    if (getDynamic != nullptr) {
        DYNAMIC_TIME_ZONE_INFORMATION current = {};
        if (getDynamic(&current) != TIME_ZONE_ID_INVALID && current.TimeZoneKeyName[0] != L'\0') {
            return current.TimeZoneKeyName;
        }
    }
    HKEY key = nullptr;
    wchar_t keyName[128] = {};
    LSTATUS result = RegOpenKeyExW(HKEY_LOCAL_MACHINE,
        L"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation", 0, KEY_READ, &key);
    if (result == ERROR_SUCCESS) {
        ReadRegistryString(key, L"TimeZoneKeyName", keyName, ARRAYSIZE(keyName));
        RegCloseKey(key);
    }
    if (keyName[0] != L'\0') {
        return keyName;
    }
    TIME_ZONE_INFORMATION current = {};
    if (GetTimeZoneInformation(&current) != TIME_ZONE_ID_INVALID) {
        for (size_t index = 0; index < zones.size(); index++) {
            if (_wcsicmp(zones[index].TimeZoneKeyName, SYSTEM_TIME_ZONE_KEY) != 0
                    && _wcsicmp(zones[index].StandardName, current.StandardName) == 0) {
                return zones[index].TimeZoneKeyName;
            }
        }
    }
    for (const DYNAMIC_TIME_ZONE_INFORMATION& zone : zones) {
        if (_wcsicmp(zone.TimeZoneKeyName, SYSTEM_TIME_ZONE_KEY) != 0) {
            return zone.TimeZoneKeyName;
        }
    }
    return L"";
}

/// Converts UTC using current Windows settings, fixed offsets, or dynamic or yearly rules for named zones.
/// Returns false if the destination is null or Windows cannot perform the conversion.
bool ConvertUtcToTimeZone(const DYNAMIC_TIME_ZONE_INFORMATION& zone, const SYSTEMTIME& utc,
        SYSTEMTIME* local) {
    if (local == nullptr) {
        return false;
    }
    DYNAMIC_TIME_ZONE_INFORMATION current = {};
    const DYNAMIC_TIME_ZONE_INFORMATION* selectedZone = &zone;
    if (_wcsicmp(zone.TimeZoneKeyName, SYSTEM_TIME_ZONE_KEY) == 0) {
        GetDynamicTimeZoneInformationProc getDynamic = GetGetDynamicTimeZoneInformationProc();
        if (getDynamic == nullptr || getDynamic(&current) == TIME_ZONE_ID_INVALID) {
            return SystemTimeToTzSpecificLocalTime(nullptr, &utc, local) != FALSE;
        }
        selectedZone = &current;
    }
    LONG fixedOffset = 0;
    if (ParseTimeZoneOffset(zone.TimeZoneKeyName, &fixedOffset)) {
        TIME_ZONE_INFORMATION fixed = {};
        fixed.Bias = -fixedOffset;
        return SystemTimeToTzSpecificLocalTime(&fixed, &utc, local) != FALSE;
    }
    SystemTimeToTzSpecificLocalTimeExProc convertDynamic = GetSystemTimeToTzSpecificLocalTimeExProc();
    if (convertDynamic != nullptr && !selectedZone->DynamicDaylightTimeDisabled) {
        return convertDynamic(selectedZone, &utc, local) != FALSE;
    }
    TIME_ZONE_INFORMATION information = {};
    GetTimeZoneInformationForYearProc getForYear = GetGetTimeZoneInformationForYearProc();
    if (selectedZone->DynamicDaylightTimeDisabled
        || getForYear == nullptr
        || !getForYear(utc.wYear, const_cast<PDYNAMIC_TIME_ZONE_INFORMATION>(selectedZone),
            &information)) {
        CopyTimeZoneInformation(*selectedZone, &information);
    }
    return SystemTimeToTzSpecificLocalTime(&information, &utc, local) != FALSE;
}

/// Returns validated UTC candidates using all yearly biases that can cross the local year's boundary.
/// Round trips reject spring gaps and retain both real occurrences of an autumn repeated time.
bool GetTimeZoneUtcCandidates(const DYNAMIC_TIME_ZONE_INFORMATION& zone, const SYSTEMTIME& local,
        ULONGLONG(&utc)[2], unsigned int& count) {
    count = 0;
    FILETIME localFileTime{};
    if (!SystemTimeToFileTime(&local, &localFileTime)) {
        return false;
    }
    DYNAMIC_TIME_ZONE_INFORMATION current = zone;
    TIME_ZONE_INFORMATION information{};
    GetTimeZoneInformationForYearProc getForYear = GetGetTimeZoneInformationForYearProc();
    LONG fixedOffset = 0;
    bool yearlyRules = false;
    bool system = _wcsicmp(zone.TimeZoneKeyName, SYSTEM_TIME_ZONE_KEY) == 0;
    if (ParseTimeZoneOffset(zone.TimeZoneKeyName, &fixedOffset)) {
        information.Bias = -fixedOffset;
    } else {
        GetDynamicTimeZoneInformationProc getDynamic = GetGetDynamicTimeZoneInformationProc();
        if (system && (getDynamic == nullptr || getDynamic(&current) == TIME_ZONE_ID_INVALID)) {
            if (GetTimeZoneInformation(&information) == TIME_ZONE_ID_INVALID) {
                return false;
            }
        } else {
            CopyTimeZoneInformation(current, &information);
            yearlyRules = !current.DynamicDaylightTimeDisabled && getForYear != nullptr;
        }
    }
    ULARGE_INTEGER localValue{};
    localValue.LowPart = localFileTime.dwLowDateTime;
    localValue.HighPart = localFileTime.dwHighDateTime;
    int firstYear = local.wYear;
    int lastYear = local.wYear;
    if (yearlyRules) {
        firstYear = std::max(1601, firstYear - 1);
        lastYear = std::min(30827, lastYear + 1);
    }
    for (int year = firstYear; year <= lastYear; ++year) {
        TIME_ZONE_INFORMATION rules = information;
        if (yearlyRules) {
            TIME_ZONE_INFORMATION yearly{};
            if (getForYear(static_cast<USHORT>(year), &current, &yearly)) {
                rules = yearly;
            }
        }
        const LONGLONG biases[] = {
            static_cast<LONGLONG>(rules.Bias) + rules.StandardBias,
            static_cast<LONGLONG>(rules.Bias) + rules.DaylightBias
        };
        unsigned int biasCount = 1;
        if (rules.StandardDate.wMonth != 0 && rules.DaylightDate.wMonth != 0 && biases[0] != biases[1]) {
            biasCount = 2;
        }
        for (unsigned int index = 0; index < biasCount; ++index) {
            LONGLONG adjustment = biases[index] * 600000000;
            if (adjustment > 0 && localValue.QuadPart > static_cast<ULONGLONG>(LLONG_MAX - adjustment)
                    || adjustment < 0 && localValue.QuadPart < static_cast<ULONGLONG>(-adjustment)) {
                continue;
            }
            ULARGE_INTEGER value{};
            value.QuadPart = static_cast<ULONGLONG>(static_cast<LONGLONG>(localValue.QuadPart) + adjustment);
            FILETIME fileTime{ value.LowPart, value.HighPart };
            SYSTEMTIME candidate{};
            SYSTEMTIME checked{};
            if (!FileTimeToSystemTime(&fileTime, &candidate)
                    || !ConvertUtcToTimeZone(zone, candidate, &checked)) {
                return false;
            }
            if (checked.wYear == local.wYear
                    && checked.wMonth == local.wMonth
                    && checked.wDay == local.wDay
                    && checked.wHour == local.wHour
                    && checked.wMinute == local.wMinute
                    && checked.wSecond == local.wSecond
                    && checked.wMilliseconds == local.wMilliseconds) {
                bool duplicate = false;
                for (unsigned int position = 0; position < count; ++position) {
                    duplicate = duplicate || utc[position] == value.QuadPart;
                }
                if (!duplicate) {
                    if (count == ARRAYSIZE(utc)) {
                        count = 0;
                        return false;
                    }
                    utc[count++] = value.QuadPart;
                }
            }
        }
    }
    if (count == 2 && utc[0] > utc[1]) {
        std::swap(utc[0], utc[1]);
    }
    return true;
}
