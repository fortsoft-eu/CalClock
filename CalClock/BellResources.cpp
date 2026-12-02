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
 * Last modified for version 1.8.0.0
 */

#define NOMINMAX
#define WIN32_LEAN_AND_MEAN
#include "BellResources.h"
#include "PackedResource.h"
#include "resource.h"
#include <cstring>
#include <shlobj.h>
#include <vector>

#pragma comment(lib, "Shell32.lib")

static std::wstring bellDirectory;

/// Maps a zero-based bell index to the original MP3 filename.
static std::wstring BellFileName(int index) {
    return L"Bell" + std::to_wstring(index + 1) + L".mp3";
}

/// Checks the cached bell's size and exact contents against the unpacked embedded resource.
static bool BellFileMatches(const std::wstring& path, const BYTE* bytes, DWORD size) {
    HANDLE file = CreateFileW(path.c_str(), GENERIC_READ, FILE_SHARE_READ, nullptr, OPEN_EXISTING,
        FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return false;
    }
    LARGE_INTEGER length = {};
    bool matches = GetFileSizeEx(file, &length) && length.QuadPart == size;
    if (matches) {
        std::vector<BYTE> cached(size);
        DWORD received = 0;
        matches = ReadFile(file, cached.data(), size, &received, nullptr)
            && received == size
            && std::memcmp(cached.data(), bytes, size) == 0;
    }
    if (!CloseHandle(file)) {
        OutputDebugStringW(L"CalClock: closing the cached bell file failed.\n");
    }
    return matches;
}

/// Writes and flushes a temporary bell file, then replaces the cache entry and cleans up on failure.
static HRESULT WriteBellFile(const std::wstring& path, const BYTE* bytes, DWORD size) {
    std::wstring temporary = path + L"." + std::to_wstring(GetCurrentProcessId()) + L".partial";
    HANDLE file = CreateFileW(temporary.c_str(), GENERIC_WRITE, 0, nullptr, CREATE_ALWAYS,
        FILE_ATTRIBUTE_NORMAL, nullptr);
    if (file == INVALID_HANDLE_VALUE) {
        return HRESULT_FROM_WIN32(GetLastError());
    }
    DWORD written = 0;
    HRESULT result = S_OK;
    if (!WriteFile(file, bytes, size, &written, nullptr)) {
        result = HRESULT_FROM_WIN32(GetLastError());
    } else if (written != size) {
        result = HRESULT_FROM_WIN32(ERROR_WRITE_FAULT);
    }
    if (SUCCEEDED(result) && !FlushFileBuffers(file)) {
        result = HRESULT_FROM_WIN32(GetLastError());
    }
    if (!CloseHandle(file) && SUCCEEDED(result)) {
        result = HRESULT_FROM_WIN32(GetLastError());
    }
    if (SUCCEEDED(result)
        && !MoveFileExW(temporary.c_str(), path.c_str(),
            MOVEFILE_REPLACE_EXISTING | MOVEFILE_WRITE_THROUGH)) {
        result = HRESULT_FROM_WIN32(GetLastError());
    }
    if (FAILED(result) && !DeleteFileW(temporary.c_str())) {
        OutputDebugStringW(L"CalClock: removing the incomplete bell file failed.\n");
    }
    return result;
}

/// Unpacks and repairs all six cached bell files; publishes their directory only after complete success.
HRESULT PrepareBellResources(HINSTANCE instance, const std::wstring& cacheRoot) {
    std::wstring directory = cacheRoot + L"\\Bell";
    int created = SHCreateDirectoryExW(nullptr, directory.c_str(), nullptr);
    if (created != ERROR_SUCCESS && created != ERROR_ALREADY_EXISTS) {
        return HRESULT_FROM_WIN32(created);
    }
    for (int index = 0; index < BELL_COUNT; index++) {
        HRSRC resource = FindResourceW(instance, MAKEINTRESOURCEW(IDR_BELL_1 + index), RT_RCDATA);
        HGLOBAL loaded = resource == nullptr ? nullptr : LoadResource(instance, resource);
        const BYTE* packed = loaded == nullptr ? nullptr : static_cast<const BYTE*>(LockResource(loaded));
        DWORD packedSize = resource == nullptr ? 0 : SizeofResource(instance, resource);
        BYTE* bytes = nullptr;
        DWORD size = 0;
        if (packed == nullptr || !UnpackLibraryBytes(packed, packedSize, &bytes, &size)) {
            return HRESULT_FROM_WIN32(ERROR_RESOURCE_DATA_NOT_FOUND);
        }
        std::wstring path = directory + L"\\" + BellFileName(index);
        HRESULT result = BellFileMatches(path, bytes, size) ? S_OK : WriteBellFile(path, bytes, size);
        if (!HeapFree(GetProcessHeap(), 0, bytes)) {
            OutputDebugStringW(L"CalClock: freeing the decoded bell resource failed.\n");
        }
        if (FAILED(result)) {
            return result;
        }
    }
    bellDirectory = directory;
    return S_OK;
}

/// Returns a prepared bell path, or an empty string before preparation or for an invalid index.
std::wstring BellAudioPath(int index) {
    if (bellDirectory.empty() || index < 0 || index >= BELL_COUNT) {
        return std::wstring();
    }
    return bellDirectory + L"\\" + BellFileName(index);
}
