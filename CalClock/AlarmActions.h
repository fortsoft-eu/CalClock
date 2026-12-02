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

#pragma once

#include <windows.h>
#include <string>
#include <atomic>
#include <memory>

/// Recognizes supported audio filename extensions case-insensitively without opening the file.
bool LooksLikeAudio(const std::wstring& path);

/// Accepts an HTTP or HTTPS URL with a nonempty host that WinHTTP can parse.
bool IsRemoteScriptUrlValid(const std::wstring& url);

/// Starts an audio worker with independent stop and mute handles and a shared live volume value.
/// On success, transfers the returned event handles to the caller; the worker owns duplicate handles.
/// A nonzero repeat interval schedules single plays at that many milliseconds instead of file looping.
bool StartAudioPlaybackAsync(const std::wstring& path, bool loop, bool muted,
    const std::shared_ptr<std::atomic<int>>& volume, HWND notifyWindow, UINT notifyMessage,
    int widgetId, ULONG generation, HANDLE* stopEvent, HANDLE* muteEvent, DWORD repeatInterval = 0);

/// Signals or resets an existing mute event without stopping playback; ignores a null handle.
void SetAudioPlaybackMuted(HANDLE muteEvent, bool muted);

/// Starts a detached shell-launch worker; releases its parameters if thread creation fails.
void StartLocalCommandAsync(const std::wstring& command);

/// Validates an HTTP or HTTPS URL and starts a detached request worker when valid.
void StartRemoteScriptAsync(const std::wstring& url);
