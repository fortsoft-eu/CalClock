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
 * Last modified for version 1.8.2.1
 */

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include <winsock2.h>
#include <windows.h>
#include <fstream>
#include <iostream>
#include <iterator>

static HWND findTestActiveWindow = nullptr;
static bool findTestControl = false;
static bool findTestShift = false;
static bool findTestInsert = false;

/// Supplies logical active-window state without activating any test window.
static HWND WINAPI FindTestGetActiveWindow() {
    return findTestActiveWindow;
}

/// Supplies shortcut modifiers without sending input or changing the keyboard layout.
static SHORT WINAPI FindTestGetKeyState(int key) {
    if (key == VK_INSERT) {
        return findTestInsert ? 1 : 0;
    }
    return (key == VK_CONTROL && findTestControl || key == VK_SHIFT && findTestShift)
        ? static_cast<SHORT>(0x8000)
        : 0;
}

#define GetActiveWindow FindTestGetActiveWindow
#define GetKeyState FindTestGetKeyState
#define wmain AlarmSettingsRegressionEntry
#include "AlarmSettings.cpp"
#undef wmain

#define SetFocus TestSetFocus
#define SetActiveWindow TestSetActiveWindow
#define SetForegroundWindow TestWindowActivation
#define BringWindowToTop TestWindowActivation
#define AttachThreadInput TestAttachThreadInput
#define AllowSetForegroundWindow TestAllowSetForegroundWindow
#define ShowWindow TestShowWindow
#define SetWindowPos TestSetWindowPos
#define CreateDialogIndirectParamW TestCreateDialogIndirectParamW
#define MessageBoxW TestMessageBoxW
#include "../CalClock/FindForm.cpp"
#include "../CalClock/AboutForm.cpp"
#include "../CalClock/HelpForm.cpp"
#include "../CalClock/PersistWindowState.cpp"
#undef SetFocus
#undef SetActiveWindow
#undef SetForegroundWindow
#undef BringWindowToTop
#undef AttachThreadInput
#undef AllowSetForegroundWindow
#undef ShowWindow
#undef SetWindowPos
#undef CreateDialogIndirectParamW
#undef MessageBoxW
#undef GetActiveWindow
#undef GetKeyState

/// Reads a file as bytes for extraction and serialized-options checks.
static std::string ReadTestBytes(const std::wstring& path) {
    std::ifstream input(path, std::ios::binary);
    return std::string(std::istreambuf_iterator<char>(input), std::istreambuf_iterator<char>());
}

/// Validates that a borrowed icon still has usable native bitmap data without taking ownership.
static void RequireUsableIcon(HICON icon, const char* message) {
    ICONINFO information = {};
    BOOL readable = GetIconInfo(icon, &information);
    Require(readable != FALSE, message);
    if (readable) {
        DeleteObject(information.hbmColor);
        DeleteObject(information.hbmMask);
    }
}

/// Checks full DLL extraction, cache reuse and repair, and every icon index at native sizes.
static void TestProgramIcons(const std::wstring& directory) {
    std::wstring cache = directory + L"\\library-cache";
    Require(SUCCEEDED(programIcons.Initialize(hInstance, cache)), "extract complete embedded resource DLL");
    Require(programIcons.GetPath() == cache + L"\\Resources.dll",
        "resource DLL is stored directly in the application cache");
    std::string expected = ReadTestBytes(L"CalClock\\Resources\\Resources.dll");
    Require(!expected.empty() && ReadTestBytes(programIcons.GetPath()) == expected,
        "extracted DLL is byte-identical to the source library");
    WIN32_FILE_ATTRIBUTE_DATA before = {};
    WIN32_FILE_ATTRIBUTE_DATA after = {};
    GetFileAttributesExW(programIcons.GetPath().c_str(), GetFileExInfoStandard, &before);
    Require(SUCCEEDED(programIcons.Initialize(hInstance, cache)), "reuse existing library cache");
    GetFileAttributesExW(programIcons.GetPath().c_str(), GetFileExInfoStandard, &after);
    Require(CompareFileTime(&before.ftLastWriteTime, &after.ftLastWriteTime) == 0,
        "valid library cache is not rewritten");
    const int sizes[] = { 16, 20, 24, 32, 48, 64, 256 };
    for (int index = 0; index <= 9; index++) {
        for (int size : sizes) {
            HICON icon = programIcons.LoadIconAtIndex(index, size, size);
            Require(icon != nullptr, "load every indexed icon at every requested native size");
            Require(programIcons.LoadIconAtIndex(index, size, size) == icon,
                "repeated icon requests reuse the same cached handle");
        }
    }
    HICON retained = programIcons.LoadIconAtIndex(0, 32, 32);
    Require(SUCCEEDED(programIcons.Initialize(hInstance, cache)), "reinitialize the icon cache");
    Require(programIcons.LoadIconAtIndex(0, 32, 32) == retained,
        "reinitializing the same library retains loaded shared icons");
    HANDLE file = CreateFileW(programIcons.GetPath().c_str(), GENERIC_WRITE, 0, nullptr,
        OPEN_EXISTING, FILE_ATTRIBUTE_NORMAL, nullptr);
    Require(file != INVALID_HANDLE_VALUE, "open isolated cache for corruption test");
    if (file != INVALID_HANDLE_VALUE) {
        DWORD written = 0;
        BYTE invalid = 0;
        WriteFile(file, &invalid, 1, &written, nullptr);
        CloseHandle(file);
    }
    Require(SUCCEEDED(programIcons.Initialize(hInstance, cache)), "repair corrupted resource cache");
    Require(ReadTestBytes(programIcons.GetPath()) == expected, "cache repair restores the complete DLL");
}

/// Reads the single packed state value from the isolated persistence fixture.
static DWORD ReadPersistedStateValue(HKEY key) {
    DWORD value = 0;
    DWORD bytes = sizeof(value);
    LSTATUS result = RegGetValueW(key, nullptr, L"CaseState", RRF_RT_REG_DWORD, nullptr, &value, &bytes);
    Require(result == ERROR_SUCCESS, "read one packed DWORD window-state value");
    return value;
}

/// Configures registry persistence without showing a test window or saving unrelated geometry.
static void ConfigurePersistStateTest(PersistWindowState& placement, const wchar_t* path) {
    Require(placement.SetRegistryPath(path), "set the isolated window-state registry path");
    placement.SetDetectionOptions(WindowDetectionOptions::NoDetection);
    placement.SetUseWindowsDefaultLocation(false);
    placement.SetUseWindowsDefaultSize(false);
    placement.SetDisableSavePosition(true);
    placement.SetDisableSaveSize(true);
    placement.SetAllowSaveMinimized(true);
    placement.SetAllowSaveTopMost(true);
}

/// Checks a single packed state value, roundtrips and independent save options.
static void TestPackedWindowState() {
    const wchar_t path[] = L"Software\\CalClockPersistStateTests";
    HKEY key = nullptr;
    LSTATUS created = RegCreateKeyExW(HKEY_CURRENT_USER, path, 0, nullptr, REG_OPTION_VOLATILE,
        KEY_ALL_ACCESS, nullptr, &key, nullptr);
    Require(created == ERROR_SUCCESS, "create isolated window-state storage");
    if (created != ERROR_SUCCESS) {
        return;
    }
    HWND window = TestCreateWindowExW(WS_EX_NOACTIVATE, L"STATIC", L"Window state", WS_OVERLAPPEDWINDOW,
        0, 0, 240, 160, nullptr, nullptr, hInstance, nullptr);
    Require(window != nullptr, "create a hidden window for state persistence");
    if (window == nullptr) {
        RegCloseKey(key);
        RegDeleteTreeW(HKEY_CURRENT_USER, path);
        return;
    }
    PersistWindowStateData saved = {};
    saved.minimized = true;
    saved.restoreMaximized = true;
    saved.topMost = true;
    PersistWindowState placement;
    ConfigurePersistStateTest(placement, path);
    placement.Load(saved);
    Require(placement.Attach(window, "Case"), "attach the packed-state fixture");
    placement.Save();
    Require(placement.GetErrorCode() == ERROR_SUCCESS && ReadPersistedStateValue(key) == 0x00030001,
        "one DWORD retains minimized state, maximized restore and topmost independently");
    DWORD valueCount = 0;
    LSTATUS inspected = RegQueryInfoKeyW(key, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr,
        &valueCount, nullptr, nullptr, nullptr, nullptr);
    Require(inspected == ERROR_SUCCESS && valueCount == 1,
        "window-state persistence creates exactly one registry value");
    placement.SetDisableSaveWindowState(true);
    saved.minimized = false;
    saved.maximized = true;
    saved.restoreMaximized = false;
    saved.topMost = false;
    placement.Load(saved);
    placement.Save();
    Require(ReadPersistedStateValue(key) == 0x00020001,
        "saving topmost alone preserves the current and restore states");
    placement.Detach();
    PersistWindowState restored;
    ConfigurePersistStateTest(restored, path);
    Require(restored.Attach(window, "Case"), "read packed state through a new tracker");
    const PersistWindowStateData& actual = restored.GetState();
    Require(actual.minimized && !actual.maximized && actual.restoreMaximized && !actual.topMost,
        "the restore flag does not turn into the independent topmost flag when read");
    DWORD previous = 0x00030001;
    RegSetValueExW(key, L"CaseState", 0, REG_DWORD,
        reinterpret_cast<const BYTE*>(&previous), sizeof(previous));
    restored.SetAllowSaveTopMost(false);
    saved.maximized = false;
    restored.Load(saved);
    restored.Save();
    Require(ReadPersistedStateValue(key) == 0x00010000,
        "saving current state alone preserves the disabled topmost field");
    restored.SetAllowSaveTopMost(true);
    restored.SetAllowSaveMinimized(false);
    saved.minimized = true;
    saved.restoreMaximized = true;
    restored.Load(saved);
    restored.Save();
    Require(ReadPersistedStateValue(key) == 0x00020002,
        "disallowed minimized persistence saves the maximized restore state");
    restored.Detach();
    Require(!IsWindowVisible(window) && GetWindowLongPtrW(window, GWL_EXSTYLE) & WS_EX_NOACTIVATE,
        "state persistence never shows or activates its fixture window");
    DestroyWindow(window);
    RegCloseKey(key);
    RegDeleteTreeW(HKEY_CURRENT_USER, path);
}

/// Checks the actual Find form's shortened identity and absence of unused show-state values.
static void CheckFindPersistence() {
    PersistWindowState* placement = reinterpret_cast<PersistWindowState*>(
        GetPropW(find.GetWindow(), placementProperty));
    Require(placement != nullptr, "the actual Find form uses PersistWindowState");
    if (placement == nullptr) {
        find.Close();
        return;
    }
    std::wstring path = placement->GetRegistryPath();
    HKEY key = nullptr;
    LSTATUS created = RegCreateKeyExW(HKEY_CURRENT_USER, path.c_str(), 0, nullptr, REG_OPTION_VOLATILE,
        KEY_QUERY_VALUE, nullptr, &key, nullptr);
    Require(created == ERROR_SUCCESS, "prepare the actual Find key under the volatile test registry root");
    find.Close();
    Require(placement->GetErrorCode() == ERROR_SUCCESS, "the actual Find form saves without registry errors");
    if (created != ERROR_SUCCESS) {
        return;
    }
    Require(RegQueryValueExW(key, L"FindLocation", nullptr, nullptr, nullptr, nullptr) == ERROR_SUCCESS,
        "the actual Find form saves its location with the short identity");
    Require(RegQueryValueExW(key, L"FindSize", nullptr, nullptr, nullptr, nullptr) == ERROR_SUCCESS,
        "the actual Find form saves its resizable width");
    Require(RegQueryValueExW(key, L"FindState", nullptr, nullptr, nullptr, nullptr) == ERROR_FILE_NOT_FOUND,
        "a Find form without maximization or minimized persistence saves no State value");
    RegCloseKey(key);
}

/// Checks packed XML flags, unknown bits, dependent options, and absence of legacy boolean fallback.
static void TestPackedOptions() {
    SettingsSnapshot value = {};
    value.widgets.push_back(AlarmConfiguration(1));
    value.options = 0x80000000;
    value.themesDisabled = true;
    value.windows2000Style = true;
    value.snapWidgetsToWorkArea = true;
    value.warnOnUnsavedChanges = true;
    value.generatedTimeSignal = true;
    value.fontItalic = true;
    value.useNtpTime = true;
    value.alternativeTrayIcon = true;
    value.alternativeTrayIconIndex = 9;
    value.helpWindowState.maximized = true;
    WidgetConfig& widget = value.widgets.front();
    widget.options = 0x80000000;
    widget.fontOptions = 0x40000000;
    widget.visible = true;
    widget.soundsMuted = true;
    widget.additionalClocks[0].enabled = true;
    widget.additionalClocks[1].enabled = true;
    widget.fontItalic = true;
    widget.fontStrikeOut = true;
    widget.panelTopFont.underline = true;
    widget.panelTopFont.strikeOut = true;
    widget.panelTimeFont.italic = true;
    widget.panelTimeFont.strikeOut = true;
    widget.panelBottomFont.italic = true;
    widget.panelBottomFont.underline = true;
    Require(WriteSettingsXml(testXmlPath, value), "serialize all packed application options");
    SettingsSnapshot restored = {};
    Require(ReadSettingsXml(testXmlPath, LANG_EN_US, CreateStoredWidgetDefaults, &restored),
        "read packed application options");
    Require(restored.options == 0x800020FF
            && restored.themesDisabled
            && restored.windows2000Style
            && restored.snapWidgetsToWorkArea
            && restored.warnOnUnsavedChanges
            && restored.generatedTimeSignal
            && restored.fontItalic
            && restored.useNtpTime
            && restored.alternativeTrayIcon
            && restored.alternativeTrayIconIndex == 9
            && restored.helpWindowState.maximized,
        "all options and unknown bits survive XML round trip");
    Require(restored.widgets.size() == 1, "packed options preserve one widget");
    if (restored.widgets.size() == 1) {
        const WidgetConfig& restoredWidget = restored.widgets.front();
        Require(restoredWidget.options & 0x80000000
                && restoredWidget.fontOptions & 0x40000000
                && restoredWidget.visible
                && restoredWidget.soundsMuted
                && restoredWidget.additionalClocks[0].enabled
                && restoredWidget.additionalClocks[1].enabled
                && restoredWidget.fontItalic
                && restoredWidget.fontStrikeOut
                && restoredWidget.panelTopFont.underline
                && restoredWidget.panelTopFont.strikeOut
                && restoredWidget.panelTimeFont.italic
                && restoredWidget.panelTimeFont.strikeOut
                && restoredWidget.panelBottomFont.italic
                && restoredWidget.panelBottomFont.underline,
            "widget, additional-clock and all four font switches preserve state and unknown bits");
    }
    std::string xml = ReadTestBytes(testXmlPath);
    std::string root = xml.substr(xml.find("<CalClockSettings"));
    root.resize(root.find('>') + 1);
    Require(root.find("disableThemes=") == std::string::npos
            && root.find("fontItalic=") == std::string::npos
            && root.find("useNtpTime=") == std::string::npos,
        "global boolean attributes are no longer written");
    value.themesDisabled = false;
    value.alternativeTrayIcon = false;
    Require(WriteSettingsXml(testXmlPath, value), "serialize disabled parent options");
    Require(ReadSettingsXml(testXmlPath, LANG_EN_US, CreateStoredWidgetDefaults, &restored),
        "read disabled parent options");
    Require(!restored.windows2000Style
            && !restored.alternativeTrayIcon
            && restored.alternativeTrayIconIndex == 9,
        "turning off the alternative icon preserves the stored choice");
    xml = ReadTestBytes(testXmlPath);
    Require(xml.find(" alternativeTrayIconIndex=\"9\"") != std::string::npos,
        "XML stores the actual resource index as a number");
    size_t start = xml.find("options=\"");
    Require(start != std::string::npos, "serialized XML contains one packed Options value");
    if (start != std::string::npos) {
        size_t end = xml.find('"', start + 9);
        xml.replace(start, end - start + 1,
            "disableThemes=\"1\" windows2000Style=\"1\" fontItalic=\"1\" useNtpTime=\"0\"");
        std::ofstream output(testXmlPath, std::ios::binary | std::ios::trunc);
        output.write(xml.data(), xml.size());
        output.close();
        restored = SettingsSnapshot{};
        Require(ReadSettingsXml(testXmlPath, LANG_EN_US, CreateStoredWidgetDefaults, &restored),
            "read XML containing only obsolete global flags");
        Require(!restored.themesDisabled
                && !restored.windows2000Style
                && !restored.fontItalic
                && restored.useNtpTime,
            "obsolete global XML flags have no fallback");
    }
}

/// Checks exclusive appearance modes and independent child themes in the packed Options value.
static void TestAppearanceOptions() {
    for (int mode = 0; mode < APPLICATION_STYLE_COUNT; mode++) {
        SettingsSnapshot value = {};
        value.widgets.push_back(AlarmConfiguration(1));
        value.options = 0x80000000;
        value.themesDisabled = true;
        value.basicWindowHeaders = mode == 1;
        value.windows2000Headers = mode == 2;
        value.windows2000Style = mode == 3;
        value.windowsClassicHeaders = mode == 4;
        value.windowsClassicStyle = mode == 5;
        Require(WriteSettingsXml(testXmlPath, value), "write the selected appearance mode");
        SettingsSnapshot restored = {};
        Require(ReadSettingsXml(testXmlPath, LANG_EN_US, CreateStoredWidgetDefaults, &restored),
            "read the selected appearance mode");
        Require(restored.themesDisabled
                && restored.basicWindowHeaders == value.basicWindowHeaders
                && restored.windows2000Headers == value.windows2000Headers
                && restored.windows2000Style == value.windows2000Style
                && restored.windowsClassicHeaders == value.windowsClassicHeaders
                && restored.windowsClassicStyle == value.windowsClassicStyle
                && (restored.options & 0x80000000) != 0,
            "all four appearance modes preserve their state and unknown Options bits");
        value.themesDisabled = false;
        Require(WriteSettingsXml(testXmlPath, value), "write appearance options with themes enabled");
        Require(ReadSettingsXml(testXmlPath, LANG_EN_US, CreateStoredWidgetDefaults, &restored),
            "read appearance options with themes enabled");
        Require(!restored.themesDisabled
                && restored.basicWindowHeaders == value.basicWindowHeaders
                && restored.windows2000Headers == value.windows2000Headers
                && restored.windowsClassicHeaders == value.windowsClassicHeaders
                && !restored.windows2000Style
                && !restored.windowsClassicStyle,
            "header choices survive enabled themes; complete classic and standard forms require no themes");
    }
}

/// Checks the existing modeless forms and the license's dedicated Consolas font with a custom UI font.
static void TestInformationForms() {
    appFontFace = L"Arial";
    aboutForm.Show(hInstance, aboutWindowState);
    helpForm.Show(hInstance, helpWindowState);
    HWND windows[] = { aboutForm.GetWindow(), helpForm.GetWindow() };
    for (HWND window : windows) {
        Require(window != nullptr && GetWindow(window, GW_OWNER) == nullptr,
            "information form remains modeless without an owner window");
        Require(GetWindowLongPtrW(window, GWL_STYLE) & WS_MINIMIZEBOX,
            "information form retains its minimize button");
        Require(GetWindowLongPtrW(window, GWL_EXSTYLE) & WS_EX_APPWINDOW,
            "information form retains its taskbar button");
        Require(!IsWindowVisible(window) && GetWindowLongPtrW(window, GWL_EXSTYLE) & WS_EX_NOACTIVATE,
            "information test form remains hidden and nonactivating");
        HWND edit = GetDlgItem(window, ID_INFO_TEXT);
        Require(GetWindowLongPtrW(edit, GWL_STYLE) & ES_NOHIDESEL,
            "information selection remains visible without focus");
        HWND button = GetDlgItem(window, ID_INFO_CLOSE);
        MSG correction = {};
        while (PeekMessageW(&correction, button, WM_RECOLOR_BUTTON, WM_RECOLOR_BUTTON, PM_REMOVE)) {
            DispatchMessageW(&correction);
        }
        SendMessageW(window, WM_ACTIVATE, WA_INACTIVE, 0);
        BOOL queued = PeekMessageW(&correction, button, WM_RECOLOR_BUTTON, WM_RECOLOR_BUTTON, PM_REMOVE);
        Require(queued != FALSE, "form deactivation queues the existing Close button color correction");
        if (queued) {
            DispatchMessageW(&correction);
        }
    }
    CheckResourceButtonHeights(aboutForm.GetWindow(), IDD_ABOUT);
    CheckResourceButtonHeights(helpForm.GetWindow(), IDD_HELP);
    const int sizes[] = { 90, 130 };
    for (int size : sizes) {
        appFontDialogSize = size;
        for (bool disabled : { false, true }) {
            themesDisabled = disabled;
            Require(aboutForm.ApplyStyle(true) && helpForm.ApplyStyle(true),
                "information form relayout succeeds after font and theme changes");
            CheckResourceButtonHeights(aboutForm.GetWindow(), IDD_ABOUT);
            CheckResourceButtonHeights(helpForm.GetWindow(), IDD_HELP);
        }
    }
    appFontDialogSize = 90;
    themesDisabled = false;
    Require(aboutForm.ApplyStyle(true) && helpForm.ApplyStyle(true), "restore information form styles");
    LOGFONTW license = {};
    HFONT font = reinterpret_cast<HFONT>(SendDlgItemMessageW(aboutForm.GetWindow(), ID_INFO_TEXT,
        WM_GETFONT, 0, 0));
    bool licenseUsesConsolas = GetObjectW(font, sizeof(license), &license) != 0
        && _wcsicmp(license.lfFaceName, L"Consolas") == 0;
    Require(licenseUsesConsolas, "About license retains Consolas with a different application font");
    appFontFace.clear();
}

/// Checks shared icon ownership across native form recreation and notification-area updates.
static void TestSharedProgramIcons() {
    HWND about = aboutForm.GetWindow();
    HWND help = helpForm.GetWindow();
    HICON smallIcon = reinterpret_cast<HICON>(SendMessageW(help, WM_GETICON, ICON_SMALL, 0));
    HICON largeIcon = reinterpret_cast<HICON>(SendMessageW(help, WM_GETICON, ICON_BIG, 0));
    Require(smallIcon != nullptr && largeIcon != nullptr, "information forms have native window icons");
    Require(reinterpret_cast<HICON>(SendMessageW(about, WM_GETICON, ICON_SMALL, 0)) == smallIcon
            && reinterpret_cast<HICON>(SendMessageW(about, WM_GETICON, ICON_BIG, 0)) == largeIcon,
        "information forms share their cached window icons");
    for (int repeat = 0; repeat < 8; repeat++) {
        UpdateApplicationWindowIcons(about);
    }
    RequireUsableIcon(smallIcon, "reapplying shared icons keeps the small icon usable");
    RequireUsableIcon(largeIcon, "reapplying shared icons keeps the large icon usable");
    aboutForm.Close();
    RequireUsableIcon(smallIcon, "closing one form preserves the other form's small icon");
    RequireUsableIcon(largeIcon, "closing one form preserves the other form's large icon");
    aboutForm.Show(hInstance, aboutWindowState);
    about = aboutForm.GetWindow();
    Require(reinterpret_cast<HICON>(SendMessageW(about, WM_GETICON, ICON_SMALL, 0)) == smallIcon
            && reinterpret_cast<HICON>(SendMessageW(about, WM_GETICON, ICON_BIG, 0)) == largeIcon,
        "recreated forms reuse the cached window icons");
    int size = GetSystemDialogDpi(about) >= ABOUT_LARGE_ICON_DPI ? ABOUT_LARGE_ICON_SIZE : ABOUT_ICON_SIZE;
    HICON picture = reinterpret_cast<HICON>(SendDlgItemMessageW(about, ID_INFO_ICON, STM_GETICON, 0, 0));
    Require(picture == programIcons.LoadIconAtIndex(0, size, size),
        "the About picture uses the same icon cache as application windows");
    HWND controller = hController;
    hController = help;
    AddTrayIcon();
    HICON defaultIcon = trayIcon.hIcon;
    UpdateTrayIcon();
    Require(trayIcon.hIcon == defaultIcon, "refreshing the notification icon reuses its cached handle");
    alternativeTrayIcon = true;
    UpdateTrayIcon();
    HICON alternativeIcon = trayIcon.hIcon;
    Require(alternativeIcon != nullptr && alternativeIcon != defaultIcon,
        "the alternative notification icon uses its own cached handle");
    alternativeTrayIconIndex = 4;
    UpdateTrayIcon();
    HICON classicIcon = trayIcon.hIcon;
    Require(classicIcon != nullptr && classicIcon != alternativeIcon,
        "the classic notification icon uses its own cached handle");
    RequireUsableIcon(defaultIcon, "changing the notification icon preserves the default shared icon");
    RequireUsableIcon(alternativeIcon, "changing the notification icon preserves alternative shared icons");
    RemoveTrayIcon();
    RequireUsableIcon(classicIcon, "removing the notification icon preserves its cached handle");
    alternativeTrayIcon = false;
    alternativeTrayIconIndex = 1;
    hController = controller;
}

/// Checks the actual edit selection independently of search implementation state.
static void RequireSelection(HWND edit, DWORD expectedStart, DWORD expectedEnd) {
    DWORD start = 0;
    DWORD end = 0;
    SendMessageW(edit, EM_GETSEL, reinterpret_cast<WPARAM>(&start), reinterpret_cast<LPARAM>(&end));
    if (start != expectedStart || end != expectedEnd) {
        std::fprintf(stderr, "Selection: %lu..%lu; expected %lu..%lu\n", start, end, expectedStart,
            expectedEnd);
    }
    Require(start == expectedStart && end == expectedEnd, "search selects the expected UTF-16 text");
}

/// Enters a query through the real ComboBoxEx edit and invokes the native Find Next command.
static void SearchFor(HWND owner, const wchar_t* query, bool resetSelection = true) {
    HWND dialog = find.GetWindow();
    HWND edit = FindHistoryEdit(dialog);
    SetWindowTextW(edit, query);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE),
        reinterpret_cast<LPARAM>(GetDlgItem(dialog, IDC_FIND_TEXT)));
    Require(IsWindowEnabled(GetDlgItem(dialog, IDOK)) != FALSE, "typed query enables Find Next");
    if (resetSelection) {
        SendDlgItemMessageW(owner, ID_INFO_TEXT, EM_SETSEL, 0, 0);
    }
    findTestActiveWindow = dialog;
    SendMessageW(dialog, WM_COMMAND, IDOK, 0);
}

/// Keeps history highlights from changing matching options and restores unfinished text on cancellation.
static void TestFindHistoryCommit(HWND owner) {
    HWND dialog = find.GetWindow();
    HWND combo = GetDlgItem(dialog, IDC_FIND_TEXT);
    HWND edit = FindHistoryEdit(dialog);
    CheckDlgButton(dialog, IDC_FIND_REGEX, BST_UNCHECKED);
    CheckDlgButton(dialog, IDC_FIND_MATCH_CASE, BST_CHECKED);
    SearchFor(owner, L"Alpha");
    CheckDlgButton(dialog, IDC_FIND_MATCH_CASE, BST_UNCHECKED);
    SetComboSelection(combo, -1);
    SetWindowTextW(edit, L"unfinished query");
    SendMessageW(edit, EM_SETSEL, 2, 7);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_DROPDOWN), 0);
    SetComboSelection(combo, 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_SELCHANGE), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE), 0);
    Require(IsDlgButtonChecked(dialog, IDC_FIND_MATCH_CASE) == BST_UNCHECKED,
        "history highlights do not apply stored matching options");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_SELENDCANCEL), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_CLOSEUP), 0);
    Require(GetControlText(edit) == L"unfinished query",
        "cancelled history navigation restores unfinished text without an original selected item");
    RequireSelection(edit, 2, 7);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_DROPDOWN), 0);
    SetComboSelection(combo, 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_SELENDOK), 0);
    Require(IsDlgButtonChecked(dialog, IDC_FIND_MATCH_CASE) == BST_UNCHECKED,
        "history options remain unchanged until accepted dropdown closes");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_CLOSEUP), 0);
    Require(IsDlgButtonChecked(dialog, IDC_FIND_MATCH_CASE) == BST_CHECKED
            && GetControlText(edit) == L"Alpha",
        "accepted history applies its text and matching options after close");
    CheckDlgButton(dialog, IDC_FIND_MATCH_CASE, BST_UNCHECKED);
    SetComboSelection(combo, -1);
    SetWindowTextW(edit, L"");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_DROPDOWN), 0);
    SetComboSelection(combo, 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE), 0);
    find.SetTarget(GetDlgItem(owner, ID_INFO_TEXT));
    Require(!IsWindowEnabled(GetDlgItem(dialog, IDOK)),
        "history highlights cannot enable Find Next for an empty accepted query");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_SELENDCANCEL), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_CLOSEUP), 0);
}

/// Measures the real native dropdown after nonactivating positioning on the private test desktop.
static void CheckFindDropDownHeight(HWND dialog) {
    HWND outer = GetDlgItem(dialog, IDC_FIND_TEXT);
    HWND combo = FindHistoryControl(dialog);
    COMBOBOXINFO information = {};
    information.cbSize = sizeof(information);
    BOOL obtained = GetComboBoxInfo(combo, &information);
    Require(obtained && information.hwndList != nullptr, "obtain the actual search-history dropdown");
    if (!obtained || information.hwndList == nullptr) {
        return;
    }
    HWND list = information.hwndList;
    SetWindowLongPtrW(list, GWL_EXSTYLE, GetWindowLongPtrW(list, GWL_EXSTYLE) | WS_EX_NOACTIVATE);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_DROPDOWN), 0);
    RECT bounds = {};
    GetWindowRect(outer, &bounds);
    SetWindowPos(list, nullptr, bounds.left, bounds.bottom, bounds.right - bounds.left, 1,
        SWP_NOZORDER | SWP_NOACTIVATE);
    RECT client = {};
    GetClientRect(list, &client);
    LONG rowHeight = static_cast<LONG>(SendMessageW(combo, CB_GETITEMHEIGHT, 0, 0));
    Require(rowHeight > 0 && client.bottom - client.top >= rowHeight,
        "the actual search-history dropdown has room for at least one complete native row");
    Require(!IsWindowVisible(list) && GetWindowLongPtrW(list, GWL_EXSTYLE) & WS_EX_NOACTIVATE,
        "dropdown geometry is checked while hidden and nonactivating");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_SELENDCANCEL), 0);
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_CLOSEUP), 0);
}

/// Checks empty history geometry with current native rows after font and theme changes.
static void TestEmptyFindDropDown(HWND dialog) {
    std::wstring originalFace = appFontFace;
    int originalSize = appFontDialogSize;
    bool originalThemes = themesDisabled;
    appFontFace = L"Segoe UI";
    const int sizes[] = { 90, 180 };
    for (int size : sizes) {
        appFontDialogSize = size;
        for (bool disabled : { false, true }) {
            themesDisabled = disabled;
            find.RefreshStyle();
            CheckFindDropDownHeight(dialog);
            Require(SendMessageW(FindHistoryControl(dialog), CB_GETCOUNT, 0, 0) == 0,
                "the empty dropdown keeps the search history empty");
            Require(GetWindowTextLengthW(FindHistoryEdit(dialog)) == 0,
                "opening an empty dropdown preserves the empty query");
        }
    }
    appFontFace = originalFace;
    appFontDialogSize = originalSize;
    themesDisabled = originalThemes;
    find.RefreshStyle();
}

/// Checks native text insertion and selected-text replacement with either Insert toggle state.
static void TestFindTextInput(HWND dialog) {
    HWND edit = FindHistoryEdit(dialog);
    MSG character = {};
    character.hwnd = edit;
    character.message = WM_CHAR;
    character.wParam = L'X';
    character.lParam = 1;
    for (bool insert : { false, true }) {
        findTestInsert = insert;
        SetWindowTextW(edit, L"abc");
        SendMessageW(edit, EM_SETSEL, 1, 1);
        if (!find.Translate(&character)) {
            DispatchMessageW(&character);
        }
        wchar_t actual[16] = {};
        GetWindowTextW(edit, actual, ARRAYSIZE(actual));
        Require(wcscmp(actual, L"aXbc") == 0, "typing inserts text with either Insert toggle state");
        SetWindowTextW(edit, L"abc");
        SendMessageW(edit, EM_SETSEL, 1, 2);
        if (!find.Translate(&character)) {
            DispatchMessageW(&character);
        }
        GetWindowTextW(edit, actual, ARRAYSIZE(actual));
        Require(wcscmp(actual, L"aXc") == 0, "typing still replaces explicitly selected text");
    }
    findTestInsert = false;
    SetWindowTextW(edit, L"");
}

/// Checks native query editing, history, matching, keyboard routing and independent target changes.
static void TestFindControls(HWND owner) {
    HWND text = GetDlgItem(owner, ID_INFO_TEXT);
    SetWindowTextW(text, L"Alpha beta alphabet\r\nBETA čáp\r\nend beta");
    find.SetTarget(text);
    searchWindow = owner;
    find.Show(owner);
    HWND dialog = find.GetWindow();
    Require(dialog != nullptr, "create actual modeless Find dialog");
    if (dialog == nullptr) {
        return;
    }
    wchar_t name[32] = {};
    GetClassNameW(GetDlgItem(dialog, IDC_FIND_TEXT), name, ARRAYSIZE(name));
    Require(_wcsicmp(name, WC_COMBOBOXEXW) == 0 && FindHistoryEdit(dialog) != nullptr,
        "search history is an editable ComboBoxEx");
    Require(!IsWindowVisible(dialog) && GetWindowLongPtrW(dialog, GWL_EXSTYLE) & WS_EX_NOACTIVATE,
        "search test window remains hidden and nonactivating");
    Require(!IsWindowEnabled(GetDlgItem(dialog, IDOK)), "empty query disables Find Next");
    TestEmptyFindDropDown(dialog);
    TestFindTextInput(dialog);
    SearchFor(owner, L"beta");
    RequireSelection(text, 6, 10);
    SearchFor(owner, L"beta", false);
    RequireSelection(text, 21, 25);
    CheckDlgButton(dialog, IDC_FIND_MATCH_CASE, BST_CHECKED);
    SearchFor(owner, L"beta", false);
    RequireSelection(text, 35, 39);
    CheckDlgButton(dialog, IDC_FIND_MATCH_CASE, BST_UNCHECKED);
    CheckDlgButton(dialog, IDC_FIND_WHOLE_WORDS, BST_CHECKED);
    SearchFor(owner, L"alpha");
    RequireSelection(text, 0, 5);
    SearchFor(owner, L"alpha", false);
    RequireSelection(text, 0, 5);
    CheckDlgButton(dialog, IDC_FIND_WHOLE_WORDS, BST_UNCHECKED);
    CheckDlgButton(dialog, IDC_FIND_STARTS_WITH, BST_CHECKED);
    SearchFor(owner, L"beta");
    RequireSelection(text, 21, 25);
    CheckDlgButton(dialog, IDC_FIND_STARTS_WITH, BST_UNCHECKED);
    CheckDlgButton(dialog, IDC_FIND_ENDS_WITH, BST_CHECKED);
    SearchFor(owner, L"beta");
    RequireSelection(text, 35, 39);
    CheckDlgButton(dialog, IDC_FIND_ENDS_WITH, BST_UNCHECKED);
    CheckDlgButton(dialog, IDC_FIND_REGEX, BST_CHECKED);
    SendMessageW(dialog, WM_COMMAND, IDC_FIND_REGEX, 0);
    Require(!IsWindowEnabled(GetDlgItem(dialog, IDC_FIND_WHOLE_WORDS)),
        "regex disables literal-only matching options");
    SearchFor(owner, L"č.p");
    RequireSelection(text, 26, 29);
    SearchFor(owner, L"^");
    RequireSelection(text, 0, 0);
    SearchFor(owner, L"^", false);
    RequireSelection(text, 20, 20);
    SearchFor(owner, L"^", false);
    RequireSelection(text, 21, 21);
    int errors = testMessageCalls;
    SearchFor(owner, L"[");
    Require(testMessageCalls == errors + 1, "invalid regex produces one localized error");
    CheckDlgButton(dialog, IDC_FIND_REGEX, BST_UNCHECKED);
    SendMessageW(dialog, WM_COMMAND, IDC_FIND_REGEX, 0);
    for (int index = 0; index < 35; index++) {
        std::wstring query = L"missing-" + std::to_wstring(index);
        SearchFor(owner, query.c_str());
    }
    Require(SendMessageW(FindHistoryControl(dialog), CB_GETCOUNT, 0, 0) == 30,
        "history retains at most 30 real ComboBoxEx items");
    UpdateComboBoxDropDownMetrics(GetDlgItem(dialog, IDC_FIND_TEXT));
    RECT bounds = {};
    GetWindowRect(GetDlgItem(dialog, IDC_FIND_TEXT), &bounds);
    LRESULT dropdownWidth = SendMessageW(FindHistoryControl(dialog), CB_GETDROPPEDWIDTH, 0, 0);
    LONGLONG comboWidth = static_cast<LONGLONG>(bounds.right) - bounds.left;
    Require(dropdownWidth >= comboWidth, "dropdown is at least as wide as its ComboBoxEx");
    SetWindowTextW(FindHistoryEdit(dialog), L"");
    SendMessageW(dialog, WM_COMMAND, MAKEWPARAM(IDC_FIND_TEXT, CBN_EDITCHANGE), 0);
    Require(!IsWindowEnabled(GetDlgItem(dialog, IDOK)), "clearing a typed query disables Find Next");
    TestFindHistoryCommit(owner);
    SearchFor(owner, L"beta");
    CheckFindPersistence();
    findTestActiveWindow = owner;
    findTestControl = true;
    MSG shortcut = {};
    shortcut.hwnd = text;
    shortcut.message = WM_KEYDOWN;
    shortcut.wParam = L'F';
    Require(TranslateInformationMessage(&shortcut) && find.GetWindow() != nullptr,
        "Ctrl+F opens Find through actual application message routing");
    findTestControl = false;
    shortcut.wParam = VK_F3;
    Require(TranslateInformationMessage(&shortcut), "F3 is routed to Find Next");
    RequireSelection(text, 21, 25);
    findTestShift = true;
    Require(TranslateInformationMessage(&shortcut), "Shift+F3 is routed to Find Previous");
    RequireSelection(text, 6, 10);
    findTestShift = false;
    HWND about = aboutForm.GetWindow();
    HWND license = GetDlgItem(about, ID_INFO_TEXT);
    SetWindowTextW(license, L"beta license text");
    findTestActiveWindow = about;
    UpdateFindTarget();
    SearchFor(about, L"beta");
    RequireSelection(license, 0, 4);
    RequireSelection(text, 6, 10);
}

/// Checks user-font propagation and actual native text baselines across localized Find layouts.
static void TestFindLayout() {
    HWND dialog = find.GetWindow();
    const wchar_t* fonts[] = { L"Segoe UI", L"Consolas", L"Arial" };
    const int weights[] = { FW_NORMAL, FW_BOLD };
    for (const wchar_t* face : fonts) {
        for (int weight : weights) {
            appFontFace = face;
            appFontWeight = weight;
            for (bool disabled : { false, true }) {
                themesDisabled = disabled;
                find.RefreshStyle();
                CheckFindDropDownHeight(dialog);
                LOGFONTW actual = {};
                HFONT font = reinterpret_cast<HFONT>(SendMessageW(FindHistoryEdit(dialog), WM_GETFONT, 0, 0));
                Require(GetObjectW(font, sizeof(actual), &actual) != 0
                        && _wcsicmp(actual.lfFaceName, face) == 0
                        && actual.lfWeight == weight,
                    "editable query uses the selected user font and weight");
                for (int language = 0; language < LANG_COUNT; language++) {
                    appLanguage = static_cast<AppLanguage>(language);
                    find.RefreshLanguage();
                    CheckResourceButtonHeights(dialog, IDD_FIND);
                    LONG input = ControlTextBaseline(FindHistoryControl(dialog));
                    Require(std::abs(ControlTextBaseline(GetDlgItem(dialog, IDC_FIND_LABEL)) - input) <= 1,
                        "Find label shares the query text baseline");
                    Require(std::abs(ControlTextBaseline(GetDlgItem(dialog, IDOK)) - input) <= 1,
                        "Find Next shares the query text baseline");
                    Require(std::abs(ControlTextBaseline(GetDlgItem(dialog, IDCANCEL))
                            - ControlTextBaseline(GetDlgItem(dialog, IDC_FIND_WHOLE_WORDS))) <= 1,
                        "Find Close shares the last option row's text baseline");
                }
            }
        }
    }
    appLanguage = LANG_EN_US;
    appFontFace.clear();
    appFontWeight = FW_NORMAL;
    themesDisabled = false;
    find.RefreshStyle();
}

/// Checks immutable font/text capture and multipage rendering without any physical printer or print UI.
static void TestPrintSnapshot(HWND owner) {
    HWND edit = GetDlgItem(owner, ID_INFO_TEXT);
    std::wstring text;
    for (int index = 0; index < 120; index++) {
        text += L"Consolas: čáp, Alpha beta and a line of text.\r\n";
    }
    SetWindowTextW(edit, text.c_str());
    PrintJob* job = CapturePrintJob(owner, edit, L"CalClock test", printSettings.GetMargins());
    Require(job != nullptr && text == job->report, "printing snapshots the complete current edit text");
    if (job == nullptr) {
        return;
    }
    Require(_wcsicmp(job->font.lfFaceName, L"Consolas") == 0,
        "About printing uses the actual Consolas license font");
    SetWindowTextW(edit, L"changed after capture");
    Require(text == job->report, "printing does not access later edit contents");
    HDC dc = CreateCompatibleDC(nullptr);
    RECT content = { 0, 0, 600, 600 };
    PrintLayout layout;
    Require(layout.Initialize(*job, dc, content, 96, 96) && layout.GetPageCount() > 1,
        "reference print layout paginates captured text");
    HDC screen = GetDC(nullptr);
    HBITMAP bitmap = CreateCompatibleBitmap(screen, 600, 600);
    ReleaseDC(nullptr, screen);
    HGDIOBJ previous = SelectObject(dc, bitmap);
    Require(layout.DrawPage(dc, 0), "reference printing renders a page to an isolated memory bitmap");
    SelectObject(dc, previous);
    DeleteObject(bitmap);
    DeleteDC(dc);
    ModernPrintDialog* source = CreateModernPrint(job, printSettings, modernPrintCompleteMessage);
    Require(source != nullptr, "modern print source adopts the same captured job");
    if (source != nullptr) {
        CloseModernPrint(source);
    }
}

/// Checks independent header drafts, theme toggling, and the complete-form dependency on the actual page.
static void TestApplicationHeaderDraft() {
    bool available = AreVisualStylesActive();
    bool groupEnabled = IsWindowEnabled(hApplicationStyleGroup) != FALSE;
    Require(groupEnabled == available,
        "the appearance group is independent of Disable themes");
    Require(!IsWindowEnabled(hApplicationStyleRadios[3]),
        "complete Windows 2000 forms initially require Disable themes");
    if (!available) {
        return;
    }
    const int headerModes[] = { 1, 2, 4 };
    for (int mode : headerModes) {
        Require(IsWindowEnabled(hApplicationStyleRadios[mode]),
            "both header choices are available with themed controls");
        CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS,
            APPLICATION_STYLE_IDS[mode]);
        HandleSettingsCommand(APPLICATION_STYLE_IDS[mode], BN_CLICKED);
        for (bool disabled : { true, false }) {
            SetCheck(hDisableThemesCheck, disabled);
            HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
            Require(settingsThemesDisabled == disabled
                    && settingsBasicWindowHeaders == (mode == 1)
                    && settingsWindows2000Headers == (mode == 2)
                    && settingsWindowsClassicHeaders == (mode == 4)
                    && GetCheck(hApplicationStyleRadios[mode]),
                "header drafts survive both directions of the control-theme change");
            bool completeEnabled = IsWindowEnabled(hApplicationStyleRadios[3]) != FALSE;
            bool standardEnabled = IsWindowEnabled(hApplicationStyleRadios[5]) != FALSE;
            Require(standardEnabled == disabled,
                "complete standard forms use the same theme dependency as complete classic forms");
            Require(completeEnabled == disabled,
                "only complete Windows 2000 forms depend on Disable themes");
            Require(!themesDisabled
                    && GetApplicationDialogFrameMode() == DialogFrameMode::System,
                "header and theme drafts do not alter committed appearance before Apply");
        }
    }
    SetCheck(hDisableThemesCheck, true);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_2000_FORMS);
    HandleSettingsCommand(ID_STYLE_2000_FORMS, BN_CLICKED);
    Require(settingsWindows2000Style, "complete Windows 2000 forms can be selected with themes disabled");
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_CLASSIC_FORMS);
    HandleSettingsCommand(ID_STYLE_CLASSIC_FORMS, BN_CLICKED);
    Require(settingsWindowsClassicStyle && !settingsWindows2000Style,
        "complete standard forms replace the complete classic draft without applying it");
    SetCheck(hDisableThemesCheck, false);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    Require(!settingsWindows2000Style
            && !settingsWindowsClassicStyle
            && GetCheck(hApplicationStyleRadios[0])
            && !IsWindowEnabled(hApplicationStyleRadios[3]),
        "enabling themes leaves the complete Windows 2000 mode and selects System default");
}

/// Captures native client painting into memory without displaying or activating a test window.
static std::vector<BYTE> CaptureControlPixels(HWND control, const RECT* area = nullptr) {
    RECT bounds = {};
    if (area != nullptr) {
        bounds = *area;
    } else {
        GetClientRect(control, &bounds);
    }
    int width = bounds.right - bounds.left;
    int height = bounds.bottom - bounds.top;
    HDC dc = CreateCompatibleDC(nullptr);
    BITMAPINFO information = {};
    information.bmiHeader.biSize = sizeof(BITMAPINFOHEADER);
    information.bmiHeader.biWidth = width;
    information.bmiHeader.biHeight = -height;
    information.bmiHeader.biPlanes = 1;
    information.bmiHeader.biBitCount = 32;
    void* bits = nullptr;
    HBITMAP bitmap = CreateDIBSection(dc, &information, DIB_RGB_COLORS, &bits, nullptr, 0);
    Require(dc != nullptr && bitmap != nullptr && bits != nullptr, "allocate native control paint capture");
    std::vector<BYTE> pixels;
    if (dc != nullptr && bitmap != nullptr && bits != nullptr) {
        HGDIOBJ previous = SelectObject(dc, bitmap);
        size_t length = static_cast<size_t>(width) * height * 4;
        std::fill_n(static_cast<BYTE*>(bits), length, static_cast<BYTE>(0xFF));
        SetViewportOrgEx(dc, -bounds.left, -bounds.top, nullptr);
        SendMessageW(control, WM_PRINTCLIENT, reinterpret_cast<WPARAM>(dc), PRF_CLIENT | PRF_ERASEBKGND);
        GdiFlush();
        pixels.assign(static_cast<BYTE*>(bits), static_cast<BYTE*>(bits) + length);
        SelectObject(dc, previous);
    }
    if (bitmap != nullptr) {
        DeleteObject(bitmap);
    }
    if (dc != nullptr) {
        DeleteDC(dc);
    }
    return pixels;
}

/// Checks actual button pixels and palette replacement while keeping header-only modes native.
static void TestAppearanceControlPalettes() {
    HWND window = TestCreateWindowExW(WS_EX_NOACTIVATE, L"STATIC", L"Appearance", WS_POPUP | WS_CAPTION,
        0, 0, 320, 160, nullptr, nullptr, hInstance, nullptr);
    Require(window != nullptr, "create a hidden native appearance owner");
    if (window == nullptr) {
        return;
    }
    HWND button = TestCreateWindowExW(0, WC_BUTTONW, L"", WS_CHILD | BS_PUSHBUTTON,
        8, 8, 120, 24, window, nullptr, hInstance, nullptr);
    Require(button != nullptr, "create a native button for actual palette rendering");
    if (button != nullptr) {
        SetWindowTheme(button, L"", L"");
        std::vector<BYTE> native = CaptureControlPixels(button);
        Require(DialogFrame::Apply(window, false, DialogFrameMode::WindowsClassicHeader),
            "apply classic caption styling without recoloring controls");
        Require(DialogFrame::GetColor(button, COLOR_BTNFACE) == GetSysColor(COLOR_BTNFACE)
                && CaptureControlPixels(button) == native,
            "classic caption mode leaves actual button pixels unchanged");
        Require(DialogFrame::Apply(window, true, DialogFrameMode::WindowsClassicForms),
            "apply complete classic appearance");
        Require(DialogFrame::GetColor(button, COLOR_BTNFACE) == RGB(192, 192, 192)
                && DialogFrame::GetColor(button, COLOR_3DLIGHT) == RGB(192, 192, 192)
                && DialogFrame::GetColor(button, COLOR_3DDKSHADOW) == RGB(0, 0, 0)
                && DialogFrame::GetColor(button, COLOR_HIGHLIGHT) == RGB(0, 0, 128),
            "classic appearance uses the XP Classic gray ramp and navy selection");
        std::vector<BYTE> classic = CaptureControlPixels(button);
        RECT client = {};
        GetClientRect(button, &client);
        size_t center = static_cast<size_t>((client.bottom / 2) * client.right + client.right / 2) * 4;
        Require(classic.size() > center + 2
                && classic[center] == 192
                && classic[center + 1] == 192
                && classic[center + 2] == 192,
            "the native classic button actually paints its face in neutral gray");
        Require(DialogFrame::Apply(window, true, DialogFrameMode::Windows2000Forms),
            "switch directly from classic to standard controls");
        Require(DialogFrame::GetColor(button, COLOR_BTNFACE) == RGB(212, 208, 200),
            "switching palettes invalidates cached dialog brushes");
        std::vector<BYTE> standard = CaptureControlPixels(button);
        Require(standard.size() > center + 2
                && standard[center] == 200
                && standard[center + 1] == 208
                && standard[center + 2] == 212,
            "the native button picks up the standard face after a palette switch");
        Require(DialogFrame::Apply(window, false, DialogFrameMode::System), "restore the native appearance");
        Require(CaptureControlPixels(button) == native,
            "removing local colors restores native button pixels");
    }
    DestroyWindow(window);
}

/// Checks each native dialog manager font independently against the actual control-font metrics.
static void TestLegacyDialogMetrics() {
    bool previousThemes = themesDisabled;
    bool previousClassic = windowsClassicStyle;
    bool previousStandard = windows2000Style;
    std::wstring previousFace = appFontFace;
    int previousSize = appFontDialogSize;
    int previousWeight = appFontWeight;
    bool previousItalic = appFontItalic;
    themesDisabled = true;
    appFontFace.clear();
    appFontDialogSize = 90;
    appFontWeight = FW_NORMAL;
    appFontItalic = false;
    const wchar_t* faces[] = { L"Tahoma", L"Microsoft Sans Serif" };
    for (int mode = 0; mode < ARRAYSIZE(faces); mode++) {
        windows2000Style = mode == 0;
        windowsClassicStyle = mode == 1;
        HFONT font = CreateApplicationUiFont(nullptr);
        HWND dialog = CreateSettingsDialog(IDD_SETTINGS, nullptr, nullptr, 0);
        Require(font != nullptr && dialog != nullptr, "create the actual legacy font and Settings dialog");
        if (font != nullptr && dialog != nullptr) {
            SIZE expected = {};
            RECT mapped = { 0, 0, 4, 8 };
            Require(GetDialogFontBaseUnits(font, &expected) && MapDialogRect(dialog, &mapped),
                "measure the control font and native dialog units independently");
            Require(mapped.right == expected.cx && mapped.bottom == expected.cy,
                "Settings geometry uses the actual control font rather than a substituted font");
            HFONT native = reinterpret_cast<HFONT>(SendMessageW(dialog, WM_GETFONT, 0, 0));
            LOGFONTW selected = {};
            Require(native != nullptr
                    && GetObjectW(native, sizeof(selected), &selected) != 0
                    && _wcsicmp(selected.lfFaceName, faces[mode]) == 0,
                "the native dialog manager accepts the requested font without a System fallback");
            HWND page = CreateSettingsDialog(IDD_SETTINGS_APPLICATION, dialog, nullptr, 0);
            Require(page != nullptr, "create the actual Application page with the selected legacy font");
            if (page != nullptr) {
                mapped = RECT{ 0, 0, 4, 8 };
                Require(MapDialogRect(page, &mapped)
                        && mapped.right == expected.cx
                        && mapped.bottom == expected.cy,
                    "the native Application page uses exactly the same font units as its controls");
            }
        }
        if (dialog != nullptr) {
            DestroyWindow(dialog);
        }
        if (font != nullptr) {
            DeleteObject(font);
        }
    }
    themesDisabled = previousThemes;
    windowsClassicStyle = previousClassic;
    windows2000Style = previousStandard;
    appFontFace = previousFace;
    appFontDialogSize = previousSize;
    appFontWeight = previousWeight;
    appFontItalic = previousItalic;
}

/// Locates actual painted glyph pixels with a shared caption, independently of baseline calculations.
static LONG RenderedControlTextTop(HWND control) {
    std::wstring caption = GetControlText(control);
    SetWindowTextW(control, L"");
    std::vector<BYTE> background = CaptureControlPixels(control);
    SetWindowTextW(control, L"HHH");
    std::vector<BYTE> painted = CaptureControlPixels(control);
    SetWindowTextW(control, caption.c_str());
    RECT bounds = {};
    GetClientRect(control, &bounds);
    int width = bounds.right - bounds.left;
    POINT origin = {};
    ClientToScreen(control, &origin);
    Require(!painted.empty() && painted.size() == background.size(), "capture complete native text painting");
    for (size_t offset = 0; offset + 3 < painted.size() && offset + 3 < background.size(); offset += 4) {
        if (painted[offset] != background[offset]
                || painted[offset + 1] != background[offset + 1]
                || painted[offset + 2] != background[offset + 2]) {
            return origin.y + static_cast<LONG>(offset / 4 / width);
        }
    }
    Require(false, "native control painting contains the shared text glyphs");
    return LONG_MIN;
}

/// Checks real glyph alignment after each Application button obtains its final native font metrics.
static void TestApplicationButtonPainting() {
    const HWND buttons[] = {
        hAppFontButton,
        hAppFontDefaultButton,
        hTimeSignalTestButton
    };
    const HWND labels[] = {
        hAppFontLabel,
        hAppFontLabel,
        GetDlgItem(hApplicationPage, IDC_TIME_SIGNAL_SOUND_LABEL)
    };
    for (HWND button : buttons) {
        RECT bounds = {};
        GetWindowRect(button, &bounds);
        SetWindowPos(button, nullptr, 0, 0, bounds.right - bounds.left, bounds.bottom - bounds.top - 1,
            SWP_NOMOVE | SWP_NOZORDER | SWP_NOACTIVATE);
    }
    SendMessageW(hSettings, WM_ALIGN_SETTINGS_ACTION_BUTTONS, 0, 0);
    for (HWND button : buttons) {
        WPARAM font = static_cast<WPARAM>(SendMessageW(button, WM_GETFONT, 0, 0));
        SendMessageW(button, WM_SETFONT, font, FALSE);
    }
    MSG message = {};
    while (PeekMessageW(&message, hSettings, WM_ALIGN_SETTINGS_ACTION_BUTTONS,
            WM_ALIGN_SETTINGS_ACTION_BUTTONS, PM_REMOVE)) {
        DispatchMessageW(&message);
    }
    for (int index = 0; index < ARRAYSIZE(buttons); index++) {
        WINDOWINFO information = { sizeof(information) };
        GetWindowInfo(buttons[index], &information);
        TEXTMETRICW metrics = {};
        GetSettingsTextMetrics(buttons[index], &metrics);
        LONG baseline = ControlTextBaseline(buttons[index]);
        LONG referenceBaseline = ControlTextBaseline(labels[index]);
        LONG textTop = GetSettingsButtonTextTop(buttons[index], information, metrics);
        LONG actual = RenderedControlTextTop(buttons[index]);
        LONG expected = RenderedControlTextTop(labels[index]);
        if (actual != expected) {
            std::cerr << "Application button " << GetDlgCtrlID(buttons[index])
                << ": painted text top " << actual << ", label " << expected
                << ", measured baseline " << baseline << "/" << referenceBaseline
                << ", window top " << information.rcWindow.top
                << ", height " << information.rcClient.bottom - information.rcClient.top
                << ", font " << metrics.tmHeight << "/" << metrics.tmAscent
                << ", calculated text top " << textTop << "\n";
        }
        Require(actual == expected, "all three Application buttons paint on the static label baseline");
    }
}

/// Checks exact option matching and quoted argument parsing without persisting options.
static void TestDeveloperArguments() {
    Require(ReadCommandLineOptions(L"CalClock.exe /nrw") && disableDialogRecreation,
        "the development switch is recognized as a separate process argument");
    Require(ReadCommandLineOptions(L"\"C:\\Path With Spaces\\CalClock.exe\" \"-nrw\"")
            && disableDialogRecreation,
        "native tokenization handles quoted executable paths and switches");
    Require(ReadCommandLineOptions(L"CalClock.exe /nrw-extra") && !disableDialogRecreation,
        "a longer unrelated argument does not enable the switch");
    Require(ReadCommandLineOptions(L"CalClock.exe") && !disableDialogRecreation,
        "normal startup uses normal dialog recreation without persisting the development option");
}

/// Selects a committed appearance mode without applying or recreating any test windows.
static void SetTestDialogFrameMode(DialogFrameMode mode) {
    windows2000Style = mode == DialogFrameMode::Windows2000Forms;
    windowsClassicStyle = mode == DialogFrameMode::WindowsClassicForms;
    windows2000Headers = mode == DialogFrameMode::Windows2000Header;
    windowsClassicHeaders = mode == DialogFrameMode::WindowsClassicHeader;
    basicWindowHeaders = mode == DialogFrameMode::WindowsBasic;
}

/// Checks every appearance transition against the requested matrix and both theme-state changes.
static void TestStyleRecreationTransitions() {
    DialogFrameMode originalMode = GetApplicationDialogFrameMode();
    bool originalThemes = themesDisabled;
    bool originalOverride = disableDialogRecreation;
    const DialogFrameMode modes[] = {
        DialogFrameMode::System,
        DialogFrameMode::WindowsBasic,
        DialogFrameMode::Windows2000Header,
        DialogFrameMode::WindowsClassicHeader,
        DialogFrameMode::Windows2000Forms,
        DialogFrameMode::WindowsClassicForms
    };
    const bool enabledTransitions[6][6] = {
        { false, false, false, false, false, false },
        { false, false, false, false, false, false },
        { true, true, false, false, false, false },
        { true, true, false, false, false, false },
        { true, true, false, false, false, false },
        { true, true, false, false, false, false }
    };
    for (bool overrideRecreation : { false, true }) {
        disableDialogRecreation = overrideRecreation;
        for (bool previousDisabled : { false, true }) {
            for (bool nextDisabled : { false, true }) {
                themesDisabled = nextDisabled;
                for (int previous = 0; previous < ARRAYSIZE(modes); previous++) {
                    for (int next = 0; next < ARRAYSIZE(modes); next++) {
                        SetTestDialogFrameMode(modes[next]);
                        bool expected = false;
                        if (!overrideRecreation && !nextDisabled) {
                            expected = enabledTransitions[previous][next];
                            if (previousDisabled) {
                                expected = next < 2;
                            }
                        }
                        bool actual = ShouldRecreateStyledDialogs(modes[previous], previousDisabled);
                        if (actual != expected) {
                            std::cerr << "Recreation transition " << previous + 1 << " -> " << next + 1
                                << ", themes disabled " << previousDisabled << " -> " << nextDisabled
                                << ", override " << overrideRecreation << "\n";
                        }
                        Require(actual == expected,
                            "appearance recreation matches the requested transition and theme matrix");
                    }
                }
            }
        }
    }
    SetTestDialogFrameMode(originalMode);
    themesDisabled = originalThemes;
    disableDialogRecreation = originalOverride;
}

/// Exercises actual draft application, native window replacement, and in-place style updates.
static void TestSystemStyleRecreation() {
    if (!AreVisualStylesActive()) {
        return;
    }
    constexpr wchar_t marker[] = L"CalClock.Tests.PreviousStyleWindow";
    aboutForm.Show(hInstance, aboutWindowState);
    helpForm.Show(hInstance, helpWindowState);
    const HWND original[] = { hSettings, aboutForm.GetWindow(), helpForm.GetWindow() };
    for (HWND window : original) {
        Require(window != nullptr && SetPropW(window, marker, reinterpret_cast<HANDLE>(1)),
            "mark each actual hidden native form before changing appearance");
    }
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_BASIC_HEADER);
    HandleSettingsCommand(ID_STYLE_BASIC_HEADER, BN_CLICKED);
    Require(!ApplySettingsDraft() && GetApplicationDialogFrameMode() == DialogFrameMode::WindowsBasic,
        "applying Basic from System keeps the existing recreation behavior");
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_SYSTEM);
    HandleSettingsCommand(ID_STYLE_SYSTEM, BN_CLICKED);
    Require(!ApplySettingsDraft() && !themesDisabled,
        "returning from Basic to themed System retains the actual native forms");
    for (HWND window : original) {
        Require(IsWindow(window) && GetPropW(window, marker) != nullptr,
            "switching between the first two choices retains every actual native form");
    }
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_2000_HEADER);
    HandleSettingsCommand(ID_STYLE_2000_HEADER, BN_CLICKED);
    Require(!ApplySettingsDraft(), "entering a legacy caption from System does not recreate forms");
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_SYSTEM);
    HandleSettingsCommand(ID_STYLE_SYSTEM, BN_CLICKED);
    Require(ApplySettingsDraft() && !themesDisabled,
        "returning from a legacy caption to themed System requests full native form recreation");
    RecreateStyledDialogs(false);
    Require(hSettings == nullptr, "style recreation actually closes the native Settings window");
    Require(aboutForm.GetWindow() != nullptr && helpForm.GetWindow() != nullptr
            && GetPropW(aboutForm.GetWindow(), marker) == nullptr
            && GetPropW(helpForm.GetWindow(), marker) == nullptr,
        "style recreation replaces actual About and Help windows rather than repainting them");
    settingsDraft.clear();
    settingsDraft.push_back(widgets[0]->config);
    settingsAppliedWidgets = settingsDraft;
    settingsAppearanceOriginals = settingsDraft;
    selectedDraftIndex = 0;
    hSettings = CreateSettingsDialog(IDD_SETTINGS, nullptr, SettingsDialogProc, 0);
    Require(hSettings != nullptr && CreateSettingsControls(5), "recreate the native Settings controls");
    if (hSettings == nullptr) {
        aboutForm.Close();
        helpForm.Close();
        return;
    }
    LoadAlarm(widgets[0]->config);
    const HWND retained[] = { hSettings, aboutForm.GetWindow(), helpForm.GetWindow() };
    for (HWND window : retained) {
        Require(SetPropW(window, marker, reinterpret_cast<HANDLE>(1)) != FALSE,
            "mark replacement forms for in-place development checks");
    }
    disableDialogRecreation = true;
    const int modes[] = { ID_STYLE_2000_HEADER, ID_STYLE_BASIC_HEADER, ID_STYLE_SYSTEM };
    for (int id : modes) {
        CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, id);
        HandleSettingsCommand(id, BN_CLICKED);
        HandleSettingsCommand(ID_APPLY, BN_CLICKED);
        for (HWND window : retained) {
            Require(IsWindow(window) && GetPropW(window, marker) != nullptr,
                "development mode retains every native form through Classic, Basic and System changes");
        }
    }
    SetCheck(hDisableThemesCheck, true);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    Require(!ApplySettingsDraft(), "System without themes keeps its prior recreation behavior");
    SetCheck(hDisableThemesCheck, false);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    disableDialogRecreation = false;
    Require(ApplySettingsDraft(), "reenabling themes in System requests full recreation");
    Require(!ApplySettingsDraft(), "applying unrelated values in themed System does not recreate forms");
    SetCheck(hDisableThemesCheck, true);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    Require(!ApplySettingsDraft(), "disabling themes does not recreate native forms");
    CheckRadioButton(hApplicationPage, ID_STYLE_SYSTEM, ID_STYLE_CLASSIC_FORMS, ID_STYLE_BASIC_HEADER);
    HandleSettingsCommand(ID_STYLE_BASIC_HEADER, BN_CLICKED);
    Require(!ApplySettingsDraft(), "switching to Basic while themes remain disabled does not recreate forms");
    SetCheck(hDisableThemesCheck, false);
    HandleSettingsCommand(ID_VISUAL_STYLES, BN_CLICKED);
    Require(ApplySettingsDraft(), "reenabling themes in Basic also requests full recreation");
    Require(!ApplySettingsDraft(), "unchanged themed Basic does not repeatedly recreate forms");
    for (HWND window : retained) {
        RemovePropW(window, marker);
    }
    aboutForm.Close();
    helpForm.Close();
}

/// Checks Application-page text baselines, icon controls, draft isolation and dependency gating.
static void TestTrayIconDraft() {
    AppLanguage previousLanguage = appLanguage;
    appLanguage = LANG_CS;
    std::unique_ptr<Widget> widget = std::make_unique<Widget>();
    widget->config = AlarmConfiguration(1);
    widgets.push_back(std::move(widget));
    settingsDraft.push_back(AlarmConfiguration(1));
    settingsAppliedWidgets = settingsDraft;
    settingsAppearanceOriginals = settingsDraft;
    selectedDraftIndex = 0;
    settingsTab = 5;
    useNtpTime = false;
    themesDisabled = false;
    alternativeTrayIcon = false;
    alternativeTrayIconIndex = 1;
    settingsAlternativeTrayIcon = false;
    settingsAlternativeTrayIconIndex = 1;
    hSettings = CreateSettingsDialog(IDD_SETTINGS, nullptr, SettingsDialogProc, 0);
    Require(hSettings != nullptr && CreateSettingsControls(5), "create actual Application settings page");
    LoadAlarm(AlarmConfiguration(1));
    TestApplicationHeaderDraft();
    SendMessageW(hSettings, WM_ALIGN_SETTINGS_ACTION_BUTTONS, 0, 0);
    TestApplicationButtonPainting();
    HWND soundLabel = GetDlgItem(hApplicationPage, IDC_TIME_SIGNAL_SOUND_LABEL);
    LONG soundBaseline = ControlTextBaseline(soundLabel);
    Require(ControlTextBaseline(hTimeSignalTestButton) == soundBaseline,
        "the sound Test button shares the static label baseline exactly");
    Require(ControlTextBaseline(hTimeSignalSoundCombo) == soundBaseline,
        "the sound combo shares the static label baseline exactly");
    widgets[0]->window = TestCreateWindowExW(WS_EX_NOACTIVATE, L"STATIC", L"", WS_POPUP,
        0, 0, 1, 1, nullptr, nullptr, hInstance, nullptr);
    TestSystemStyleRecreation();
    if (hAlternativeTrayIconCheck != nullptr && hTrayIconCombo != nullptr) {
        const wchar_t* labels[] = {
            L"Světlé hodiny",
            L"Tmavé hodiny 1",
            L"Tmavé hodiny 2",
            L"Ploché hodiny 1",
            L"Ploché hodiny 2",
            L"Budík",
            L"Stopky",
            L"Kalendář s hodinami"
        };
        const int indexes[] = { 1, 4, 5, 6, 7, 8, 9, 2 };
        Require(!IsWindowEnabled(hTrayIconCombo), "the alternative icon selector initially appears disabled");
        Require(CompareStringOrdinal(GetControlText(hAlternativeTrayIconCheck).c_str(), -1,
                L"Alternativní oznamovací ikona", -1, TRUE) == CSTR_EQUAL,
            "the parent option identifies the selector's purpose");
        RECT checkbox = ControlRect(hAlternativeTrayIconCheck, hApplicationPage);
        RECT field = ControlRect(hTrayIconCombo, hApplicationPage);
        RECT authored = DialogResourceControlUnits(IDD_SETTINGS_APPLICATION, ID_TRAY_ICON_CHOICE);
        Require(authored.left == 5 && authored.right - authored.left == 127,
            "the dialog template sets the selector's left edge and 127 DLU width");
        Require(field.left == checkbox.left && field.right - field.left == SettingsDialogWidth(127),
            "the actual selector is flush with the checkboxes and uses the template width");
        Require(ControlTextBaseline(hTrayIconCombo) == ControlTextBaseline(hApplicationStyleRadios[1]),
            "the alternative icon selector and title-bar radio share a text baseline");
        Require(SendMessageW(hTrayIconCombo, CB_GETCOUNT, 0, 0) == ARRAYSIZE(indexes),
            "all eight choices are available");
        HIMAGELIST images = reinterpret_cast<HIMAGELIST>(SendMessageW(hTrayIconCombo,
            CBEM_GETIMAGELIST, 0, 0));
        Require(images != nullptr && ImageList_GetImageCount(images) == ARRAYSIZE(indexes),
            "all eight items have native icons");
        SetCheck(hAlternativeTrayIconCheck, true);
        HandleSettingsCommand(ID_ALTERNATIVE_TRAY_ICON, BN_CLICKED);
        Require(IsWindowEnabled(hTrayIconCombo) && settingsAlternativeTrayIcon && TrayIconIndex() == 0,
            "enabling the selector has no immediate tray effect");
        HWND nativeCombo = GetSettingsComboBox(hTrayIconCombo);
        Require((GetWindowLongPtrW(hSettings, GWL_EXSTYLE) & WS_EX_NOACTIVATE) != 0,
            "the private Settings window is nonactivating");
        SetWindowPos(hSettings, nullptr, 0, 0, 0, 0,
            SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_SHOWWINDOW);
        SetWindowPos(hApplicationPage, nullptr, 0, 0, 0, 0,
            SWP_NOMOVE | SWP_NOSIZE | SWP_NOZORDER | SWP_NOACTIVATE | SWP_SHOWWINDOW);
        const HWND lowerChecks[] = {
            hUseXmlSettingsCheck,
            hSnapToWorkAreaCheck,
            hStartWithWindowsCheck,
            hWarnUnsavedChangesCheck
        };
        const HWND adjacentRadios[] = {
            hApplicationStyleRadios[2],
            hApplicationStyleRadios[4],
            hApplicationStyleRadios[3],
            hApplicationStyleRadios[5]
        };
        const LONG expectedOffset = SettingsDialogHeight(4);
        RECT page = {};
        GetClientRect(hApplicationPage, &page);
        for (int index = 0; index < ARRAYSIZE(lowerChecks); index++) {
            HWND lower = lowerChecks[index];
            HWND radio = adjacentRadios[index];
            RECT lowerUnits = DialogResourceControlUnits(IDD_SETTINGS_APPLICATION, GetDlgCtrlID(lower));
            RECT radioUnits = DialogResourceControlUnits(IDD_SETTINGS_APPLICATION, GetDlgCtrlID(radio));
            Require(lowerUnits.top - radioUnits.top == 4,
                "the resource places each lower checkbox 4 DLU down");
            Require(ControlTextBaseline(lower) - ControlTextBaseline(radio) == expectedOffset,
                "each lower checkbox baseline is 4 DLU below the adjacent radio");
            LONG lowerText = RenderedControlTextTop(lower);
            LONG radioText = RenderedControlTextTop(radio);
            Require(lowerText != LONG_MIN && radioText != LONG_MIN && lowerText - radioText == expectedOffset,
                "the actual lower checkbox text is painted 4 DLU below the adjacent radio");
            Require(ControlRect(lower, hApplicationPage).bottom <= page.bottom,
                "the shifted checkbox is fully inside the Application page");
        }
        UpdateComboBoxDropDownMetrics(hTrayIconCombo);
        LONGLONG fieldWidth = static_cast<LONGLONG>(field.right) - field.left;
        Require(SendMessageW(nativeCombo, CB_GETDROPPEDWIDTH, 0, 0) == fieldWidth,
            "the dropdown retains the field width when all items fit");
        RECT iconArea = {};
        int iconWidth = 0;
        int iconHeight = 0;
        Require(ComboBoxTextRect(nativeCombo, &iconArea)
                && ImageList_GetIconSize(images, &iconWidth, &iconHeight),
            "the selected icon occupies the leading part of the native selection rectangle");
        iconArea.right = iconArea.left + iconWidth;
        std::vector<BYTE> previous;
        for (int index = 0; index < ARRAYSIZE(indexes); index++) {
            wchar_t label[64] = {};
            COMBOBOXEXITEMW item = {};
            item.mask = CBEIF_TEXT | CBEIF_IMAGE | CBEIF_SELECTEDIMAGE;
            item.iItem = index;
            item.pszText = label;
            item.cchTextMax = ARRAYSIZE(label);
            Require(SendMessageW(hTrayIconCombo, CBEM_GETITEMW, 0, reinterpret_cast<LPARAM>(&item))
                    && wcscmp(label, labels[index]) == 0
                    && item.iImage == index
                    && item.iSelectedImage == index,
                "every icon item has its localized caption and the matching image slot");
            SetComboSelection(hTrayIconCombo, index);
            SendMessageW(hApplicationPage, WM_COMMAND, MAKEWPARAM(ID_TRAY_ICON_CHOICE, CBN_SELCHANGE),
                reinterpret_cast<LPARAM>(hTrayIconCombo));
            Require(settingsAlternativeTrayIconIndex == indexes[index] && TrayIconIndex() == 0,
                "the selected resource index remains a draft until Apply");
            std::vector<BYTE> pixels = CaptureControlPixels(nativeCombo, &iconArea);
            Require(!pixels.empty() && pixels != previous, "the selected field paints each choice's icon");
            previous.swap(pixels);
        }
        SetCheck(hAlternativeTrayIconCheck, false);
        HandleSettingsCommand(ID_ALTERNATIVE_TRAY_ICON, BN_CLICKED);
        Require(!IsWindowEnabled(hTrayIconCombo)
                && GetSettingsComboSelection(hTrayIconCombo) == 7
                && settingsAlternativeTrayIconIndex == 2,
            "disabling the selector retains the selected icon");
        Require(CaptureControlPixels(nativeCombo, &iconArea) != previous,
            "the unavailable selection paints a disabled icon");
        SetCheck(hAlternativeTrayIconCheck, true);
        HandleSettingsCommand(ID_ALTERNATIVE_TRAY_ICON, BN_CLICKED);
        HandleSettingsCommand(ID_APPLY, BN_CLICKED);
        Require(alternativeTrayIcon && TrayIconIndex() == 2, "Apply commits the selected resource index");
        SetCheck(hAlternativeTrayIconCheck, false);
        HandleSettingsCommand(ID_ALTERNATIVE_TRAY_ICON, BN_CLICKED);
        warnOnUnsavedChanges = false;
        HandleSettingsCommand(ID_CANCEL, BN_CLICKED);
        Require(alternativeTrayIcon && TrayIconIndex() == 2, "Cancel discards pending icon changes");
    }
    if (hSettings != nullptr) {
        DestroySettingsChildControls();
        DestroyWindow(hSettings);
        hSettings = nullptr;
    }
    RemoveTrayIcon();
    DestroyWidgetWindows();
    widgets.clear();
    settingsDraft.clear();
    appLanguage = previousLanguage;
}

/// Runs real native controls on an unshown private desktop under an isolated registry root.
int wmain(int argc, wchar_t** argv) {
    if (argc != 2) {
        return 2;
    }
    std::wstring directory = argv[1];
    testXmlPath = directory + L"\\Options.xml";
    HDESK previous = GetThreadDesktop(GetCurrentThreadId());
    std::wstring desktopName = L"CalClockFindTests-" + std::to_wstring(GetCurrentProcessId());
    HDESK desktop = CreateDesktopW(desktopName.c_str(), nullptr, nullptr, 0, GENERIC_ALL, nullptr);
    if (desktop == nullptr || !SetThreadDesktop(desktop)) {
        std::fprintf(stderr, "Cannot create isolated desktop: %lu\n", GetLastError());
        return 2;
    }
    wchar_t captionWidth[32] = {};
    DWORD captionWidthSize = sizeof(captionWidth);
    LSTATUS captionStatus = RegGetValueW(HKEY_CURRENT_USER, L"Control Panel\\Desktop\\WindowMetrics",
        L"CaptionWidth", RRF_RT_REG_SZ, nullptr, captionWidth, &captionWidthSize);
    Require(captionStatus == ERROR_SUCCESS, "read native caption metrics without changing them");
    std::wstring registryName = L"Software\\CalClockFindTests-" + std::to_wstring(GetCurrentProcessId());
    HKEY isolated = nullptr;
    DWORD disposition = 0;
    LSTATUS createResult = RegCreateKeyExW(HKEY_CURRENT_USER, registryName.c_str(), 0, nullptr,
        REG_OPTION_VOLATILE, KEY_ALL_ACCESS, nullptr, &isolated, &disposition);
    if (createResult != ERROR_SUCCESS
            || disposition != REG_CREATED_NEW_KEY
            || RegOverridePredefKey(HKEY_CURRENT_USER, isolated) != ERROR_SUCCESS) {
        return 2;
    }
    HKEY metricsKey = nullptr;
    LSTATUS metricsStatus = RegCreateKeyExW(isolated, L"Control Panel\\Desktop\\WindowMetrics", 0, nullptr,
        REG_OPTION_VOLATILE, KEY_SET_VALUE, nullptr, &metricsKey, nullptr);
    Require(metricsStatus == ERROR_SUCCESS, "create isolated caption metrics for native frame tests");
    if (metricsStatus == ERROR_SUCCESS) {
        Require(RegSetValueExW(metricsKey, L"CaptionWidth", 0, REG_SZ,
                reinterpret_cast<const BYTE*>(captionWidth), captionWidthSize) == ERROR_SUCCESS,
            "seed only the isolated registry with the unchanged native caption width");
        RegCloseKey(metricsKey);
    }
    INITCOMMONCONTROLSEX common = {
        sizeof(common),
        ICC_WIN95_CLASSES | ICC_STANDARD_CLASSES | ICC_USEREX_CLASSES
    };
    InitCommonControlsEx(&common);
    hInstance = GetModuleHandleW(nullptr);
    TestDeveloperArguments();
    TestStyleRecreationTransitions();
    appLanguage = LANG_EN_US;
    TestProgramIcons(directory);
    TestPackedWindowState();
    TestPackedOptions();
    TestAppearanceOptions();
    TestInformationForms();
    TestSharedProgramIcons();
    HWND owner = helpForm.GetWindow();
    Require(owner != nullptr, "create native information owner on the hidden desktop");
    if (owner != nullptr) {
        TestFindControls(owner);
        TestFindLayout();
        TestPrintSnapshot(aboutForm.GetWindow());
        find.Close();
        helpForm.Close();
        aboutForm.Close();
    }
    findTestActiveWindow = nullptr;
    TestAppearanceControlPalettes();
    TestLegacyDialogMetrics();
    TestTrayIconDraft();
    DeleteFileW(testXmlPath.c_str());
    RegOverridePredefKey(HKEY_CURRENT_USER, nullptr);
    RegCloseKey(isolated);
    RegDeleteTreeW(HKEY_CURRENT_USER, registryName.c_str());
    SetThreadDesktop(previous);
    CloseDesktop(desktop);
    if (testFailures != 0) {
        return 1;
    }
    std::puts("PASS: native ComboBoxEx Find, matching/history/fonts/layout, DLL cache, "
        "Options and print snapshots");
    return 0;
}
