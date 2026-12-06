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
 * Last modified for version 1.8.2.0
 */

#pragma once

#include <windows.h>
#include <unknwn.h>
#include "AlarmSchedule.h"
#include "PersistWindowState.h"
#include "PrintSettings.h"
#include "BellResources.h"
#include "TimeDateNotices.h"
#include "TimeCalculator.h"
#include <string>
#include <vector>

class ProgramIcons;

inline constexpr wchar_t PRODUCT_NAME[] = L"CalClock";
inline constexpr UINT findVisibilityChangedMessage = WM_APP + 500;
inline constexpr UINT findMatchMessage = WM_APP + 501;
inline constexpr UINT informationPrintCompleteMessage = WM_APP + 502;
inline constexpr UINT modernPrintCompleteMessage = WM_APP + 9;

const int MAX_WIDGET_COUNT = 32;
const int ADDITIONAL_CLOCK_COUNT = 2;
const int WIDGET_OPACITY_MIN = 1;
const int WIDGET_OPACITY_MAX = 100;
const int ALARM_VOLUME_MIN = -10000;
const int ALARM_VOLUME_MAX = 0;
const int ALARM_VOLUME_UNITY = -1800;
const int ALARM_VOLUME_DEFAULT = ALARM_VOLUME_UNITY;

const int TIME_SIGNAL_VOLUME_MIN = 0;
const int TIME_SIGNAL_VOLUME_MAX = 357;
const int TIME_SIGNAL_VOLUME_DEFAULT = 45;
const int DIGITAL_FONT_SIZE_MIN = 1;
const int DIGITAL_FONT_SIZE_MAX = 400;
const int FULLSCREEN_FONT_SIZE_MIN = 1;
const int FULLSCREEN_FONT_SIZE_MAX = 100;
const int DIGITAL_PADDING_MAX = 200;
const int FULLSCREEN_PADDING_MAX = 400;
const int DIGITAL_BORDER_WIDTH_MAX = 200;
const unsigned int ALARM_DAYS_ALL = 0x7F;
const int SETTINGS_TAB_COUNT = 6;
constexpr int ALTERNATIVE_TRAY_ICON_INDICES[] = { 1, 4, 5, 6, 7, 8, 9, 2 };
const int MONITOR_COLUMN_COUNT = 8;

/// Identifies the shared keyboard-navigation subclass for About and Help text controls.
const UINT_PTR INFORMATION_TEXT_SUBCLASS_ID = 0xCC06;

/// Retains a dropdown's pending selection until it is accepted or cancelled.
struct ApplicationComboState {
    HWND open = nullptr;
    HWND edit = nullptr;
    int initialSelection = -1;
    DWORD selectionStart = 0;
    DWORD selectionEnd = 0;
    bool accepted = false;
    std::wstring initialText;
};

/// Identifies the supported widget kinds and indexes their localized names.
enum WidgetType {
    WIDGET_ANALOG,
    WIDGET_DIGITAL,
    WIDGET_CALENDAR,
    WIDGET_PANEL,
    WIDGET_FULLSCREEN,
    WIDGET_TYPE_COUNT
};

/// Selects no border, a native tool-window frame, a flat border, or a three-dimensional border.
enum DigitalBorderStyle {
    DIGITAL_BORDER_NONE,
    DIGITAL_BORDER_TOOL_WINDOW,
    DIGITAL_BORDER_SINGLE,
    DIGITAL_BORDER_3D,
    DIGITAL_BORDER_STYLE_COUNT
};

/// Selects a visible leading hour zero, an invisible zero with reserved space, or complete omission.
enum LeadingZeroMode {
    LEADING_ZERO_VISIBLE,
    LEADING_ZERO_RESERVED,
    LEADING_ZERO_OMITTED,
    LEADING_ZERO_MODE_COUNT
};

/// Selects the language's hour cycle or an explicit 12-hour or 24-hour display.
enum TimeFormatMode {
    TIME_FORMAT_CULTURE,
    TIME_FORMAT_12_HOUR,
    TIME_FORMAT_24_HOUR,
    TIME_FORMAT_COUNT
};

/// Identifies stored text-rendering modes independently of their order in the selector.
enum FontAntialiasing {
    FONT_ANTIALIAS_GDI,
    FONT_ANTIALIAS_CLEARTYPE,
    FONT_ANTIALIAS_NONE,
    FONT_ANTIALIAS_COUNT
};

/// Identifies supported application and widget languages; values are also stored in settings.
/// Append new languages before LANG_COUNT to preserve existing stored identifiers.
enum AppLanguage {
    LANG_CS,
    LANG_EN_US,
    LANG_EN_GB,
    LANG_EN_AU,
    LANG_DE,
    LANG_FR,
    LANG_ES,
    LANG_IT,
    LANG_PT,
    LANG_PL,
    LANG_SK,
    LANG_DA,
    LANG_FI,
    LANG_IS,
    LANG_NB,
    LANG_SV,
    LANG_TR,
    LANG_ET,
    LANG_GA,
    LANG_LT,
    LANG_LV,
    LANG_HU,
    LANG_MT,
    LANG_NL,
    LANG_RO,
    LANG_EL,
    LANG_BS,
    LANG_HR,
    LANG_SL,
    LANG_CNR,
    LANG_BE,
    LANG_BG,
    LANG_MK,
    LANG_SR,
    LANG_UK,
    LANG_RU,
    LANG_COUNT
};

/// Selects an automatic, regional, global, or custom NTP server list.
enum NtpPreset {
    NTP_PRESET_AUTO,
    NTP_PRESET_CESNET,
    NTP_PRESET_PTB,
    NTP_PRESET_GLOBAL,
    NTP_PRESET_CUSTOM,
    NTP_PRESET_COUNT
};

/// Indexes the available recurring Greenwich Time Signal intervals, including disabled output.
enum TimeSignalMode {
    TIME_SIGNAL_NONE,
    TIME_SIGNAL_EVERY_MINUTE,
    TIME_SIGNAL_EVERY_FIVE_MINUTES,
    TIME_SIGNAL_EVERY_TEN_MINUTES,
    TIME_SIGNAL_EVERY_QUARTER_HOUR,
    TIME_SIGNAL_EVERY_TWENTY_MINUTES,
    TIME_SIGNAL_EVERY_HALF_HOUR,
    TIME_SIGNAL_EVERY_HOUR,
    TIME_SIGNAL_COUNT
};

/// Indexes the date patterns available when copying a calendar date.
enum DateCopyFormat {
    DATE_LOCAL_SHORT,
    DATE_LOCAL_LONG,
    DATE_ISO,
    DATE_ISO_BASIC,
    DATE_ISO_SHORT_YEAR,
    DATE_BASIC_SHORT_YEAR,
    DATE_YEAR_MONTH_DAY_SLASH,
    DATE_YEAR_MONTH_DAY_DOT,
    DATE_DAY_MONTH_YEAR_DOT,
    DATE_DAY_MONTH_YEAR_DOT_PADDED,
    DATE_DAY_MONTH_YEAR_DOT_SHORT,
    DATE_DAY_MONTH_YEAR_DOT_PADDED_SHORT,
    DATE_DAY_MONTH_YEAR_SLASH,
    DATE_DAY_MONTH_YEAR_SLASH_PADDED,
    DATE_DAY_MONTH_YEAR_SLASH_PADDED_SHORT,
    DATE_DAY_MONTH_YEAR_HYPHEN,
    DATE_DAY_MONTH_YEAR_HYPHEN_PADDED,
    DATE_MONTH_DAY_YEAR_SLASH,
    DATE_MONTH_DAY_YEAR_SLASH_PADDED,
    DATE_MONTH_DAY_YEAR_SLASH_PADDED_SHORT,
    DATE_MONTH_DAY_YEAR_HYPHEN,
    DATE_MONTH_DAY_YEAR_HYPHEN_PADDED,
    DATE_DAY_SHORT_MONTH,
    DATE_DAY_MONTH,
    DATE_SHORT_MONTH_DAY,
    DATE_MONTH_DAY,
    DATE_WEEKDAY_SHORT_DAY_MONTH,
    DATE_WEEKDAY_DAY_MONTH,
    DATE_WEEKDAY_SHORT_MONTH_DAY,
    DATE_WEEKDAY_MONTH_DAY,
    DATE_RFC,
    DATE_WEEKDAY_SHORT_NUMERIC,
    DATE_WEEKDAY_NUMERIC,
    DATE_FORMAT_COUNT
};

/// Identifies every localized string independently of its source order or application language.
enum TextId {
    TXT_APP,
    TXT_SETTINGS,
    TXT_SETTINGS_WINDOW_TITLE,
    TXT_ADD,
    TXT_REMOVE,
    TXT_DUPLICATE,
    TXT_GENERAL,
    TXT_APPEARANCE,
    TXT_ALARM,
    TXT_NAME,
    TXT_TYPE,
    TXT_VISIBLE,
    TXT_TOPMOST,
    TXT_SECONDS,
    TXT_UTC,
    TXT_TIMEZONE,
    TXT_OFFSET,
    TXT_SIZE,
    TXT_OPACITY,
    TXT_FONT_SIZE,
    TXT_LEADING_ZERO,
    TXT_TRANSPARENT_BG,
    TXT_TEXT_COLOR,
    TXT_BACKGROUND_COLOR,
    TXT_WEEK_NUMBERS,
    TXT_SUNDAY_FIRST,
    TXT_ALARM_ACTIVE,
    TXT_ALARM_TIME,
    TXT_RUN_FILE,
    TXT_LOOP_AUDIO,
    TXT_BROWSE,
    TXT_LANGUAGE,
    TXT_VISUAL_STYLES,
    TXT_WINDOWS_2000_STYLE,
    TXT_STYLE_GROUP,
    TXT_STYLE_SYSTEM,
    TXT_STYLE_BASIC_HEADER,
    TXT_STYLE_2000_HEADER,
    TXT_SAVE,
    TXT_APPLY,
    TXT_CANCEL,
    TXT_SHOW_ALL,
    TXT_HIDE_ALL,
    TXT_STOP_ALARM,
    TXT_HELP,
    TXT_ABOUT,
    TXT_EXIT,
    TXT_ANALOG,
    TXT_DIGITAL,
    TXT_CALENDAR,
    TXT_PANEL,
    TXT_INVALID_OFFSET,
    TXT_INVALID_TIME,
    TXT_DELETE_CONFIRM,
    TXT_AT_LEAST_ONE,
    TXT_CLOSE,
    TXT_LANGUAGE_NAME,
    TXT_FULLSCREEN_WIDGET_NAME,
    TXT_WIDGET_LIMIT_MESSAGE,
    TXT_WIDGET_COPY_SUFFIXES,
    TXT_XML_FILE_TYPE_LABEL,
    TXT_TEXT_FILE_TYPE_LABEL,
    TXT_CSV_FILE_TYPE_LABEL,
    TXT_COMMAND_FILE_FILTER,
    TXT_LANGUAGE_LOCALE,
    TXT_WIDGET_LANGUAGE_LABEL,
    TXT_APPLICATION_LANGUAGE_LABEL,
    TXT_APPLICATION_FONT_LABEL,
    TXT_FONT_STYLE_BOLD,
    TXT_FONT_STYLE_ITALIC,
    TXT_FONT_STYLE_UNDERLINE,
    TXT_FONT_STYLE_STRIKEOUT,
    TXT_SYSTEM_TIME_ZONE_LABEL,
    TXT_SYSTEM_DEFAULT_FONT_LABEL,
    TXT_DATE_COPY_LABEL,
    TXT_DATE_FORMAT_LABEL,
    TXT_LOCAL_SHORT_LABEL,
    TXT_LOCAL_LONG_LABEL,
    TXT_ARRANGE_WIDGET_LABEL,
    TXT_SHOW_WIDGET_LABEL,
    TXT_HIDE_WIDGET_LABEL,
    TXT_UTC_TEXT_LABEL,
    TXT_MONITOR_LABEL,
    TXT_MONITOR_COLUMN_DISPLAY,
    TXT_MONITOR_COLUMN_MODEL,
    TXT_MONITOR_COLUMN_RESOLUTION,
    TXT_MONITOR_COLUMN_REFRESH_RATE,
    TXT_MONITOR_COLUMN_BIT_DEPTH,
    TXT_MONITOR_COLUMN_COLOR_FORMAT,
    TXT_MONITOR_COLUMN_COLOR_SPACE,
    TXT_MONITOR_COLUMN_POSITION,
    TXT_MONITOR_PRIMARY_LABEL,
    TXT_MONITOR_CHANNEL_DEPTH_FORMAT,
    TXT_MONITOR_PIXEL_DEPTH_FORMAT,
    TXT_BLACKOUT_MONITOR_LABEL,
    TXT_FONT_LABEL,
    TXT_FONT_BUTTON_LABEL,
    TXT_CALENDAR_FONT_LABEL,
    TXT_PANEL_TOP_FONT_LABEL,
    TXT_SHOW_TODAY_LABEL,
    TXT_PANEL_TODAY_TOOLTIP,
    TXT_PANEL_TIME_FONT_LABEL,
    TXT_PANEL_BOTTOM_FONT_LABEL,
    TXT_PANEL_TIME_NOTICES_LABEL,
    TXT_DEFAULT_FONT_LABEL,
    TXT_ALARM_TEXT_COLOR_LABEL,
    TXT_ALARM_BACKGROUND_COLOR_LABEL,
    TXT_PADDING_LABEL,
    TXT_BORDER_LABEL,
    TXT_BORDER_COLOR_LABEL,
    TXT_BORDER_WIDTH_LABEL,
    TXT_ADDITIONAL_CLOCK_NAME_FORMAT,
    TXT_ADDITIONAL_CLOCK_SHOW_FORMAT,
    TXT_TIME_FORMAT_LABEL,
    TXT_TIME_FORMAT_CULTURE,
    TXT_TIME_FORMAT_12_HOUR,
    TXT_TIME_FORMAT_24_HOUR,
    TXT_LEADING_ZERO_VISIBLE,
    TXT_LEADING_ZERO_RESERVED,
    TXT_LEADING_ZERO_OMITTED,
    TXT_TIME_SIGNAL_SOUND_LABEL,
    TXT_ALARM_VOLUME_LABEL,
    TXT_TIME_SIGNAL_VOLUME_LABEL,
    TXT_TIME_SIGNAL_SYSTEM_SOUND_LABEL,
    TXT_TIME_SIGNAL_GENERATED_SOUND_LABEL,
    TXT_TIME_SIGNAL_TAB_LABEL,
    TXT_TIME_SIGNAL_MENU_LABEL,
    TXT_TIME_SIGNAL_ENABLED_LABEL,
    TXT_TIME_SIGNAL_NONE,
    TXT_TIME_SIGNAL_EVERY_MINUTE,
    TXT_TIME_SIGNAL_EVERY_FIVE_MINUTES,
    TXT_TIME_SIGNAL_EVERY_TEN_MINUTES,
    TXT_TIME_SIGNAL_EVERY_QUARTER_HOUR,
    TXT_TIME_SIGNAL_EVERY_TWENTY_MINUTES,
    TXT_TIME_SIGNAL_EVERY_HALF_HOUR,
    TXT_TIME_SIGNAL_EVERY_HOUR,
    TXT_TIME_SIGNAL_NOTE,
    TXT_AUDIO_OUTPUT_LABEL,
    TXT_AUDIO_OUTPUT_DEFAULT,
    TXT_AUDIO_OUTPUT_UNAVAILABLE,
    TXT_TIME_TAB_LABEL,
    TXT_TIME_SOURCE_LABEL,
    TXT_SYSTEM_TIME_LABEL,
    TXT_NTP_TIME_LABEL,
    TXT_NTP_SERVERS_LABEL,
    TXT_NTP_PRESET_FIELD_LABEL,
    TXT_NTP_PRESET_AUTO,
    TXT_NTP_PRESET_CESNET,
    TXT_NTP_PRESET_PTB,
    TXT_NTP_PRESET_GLOBAL,
    TXT_NTP_PRESET_CUSTOM,
    TXT_NTP_SYNC_LABEL,
    TXT_NTP_LOG_COLUMN_DATE,
    TXT_NTP_LOG_COLUMN_SERVER,
    TXT_NTP_LOG_COLUMN_STATUS,
    TXT_NTP_LOG_ERROR_INVALID_REPLY,
    TXT_NTP_LOG_ERROR_NAME_RESOLUTION,
    TXT_NTP_LOG_ERROR_NETWORK,
    TXT_NTP_LOG_ERROR_TIMEOUT,
    TXT_NTP_SAVE_LOG_LABEL,
    TXT_NTP_LOG_EXPORT_FAILED,
    TXT_TIME_GLOBAL_NOTE,
    TXT_NTP_STATUS_SYSTEM,
    TXT_NTP_STATUS_WAITING,
    TXT_NTP_STATUS_FAILED,
    TXT_NTP_STATUS_RETAINED,
    TXT_NTP_STATUS_SYNCHRONIZED,
    TXT_ANTIALIASING_LABEL,
    TXT_ANTIALIASING_GDI,
    TXT_ANTIALIASING_CLEARTYPE,
    TXT_ANTIALIASING_NONE,
    TXT_DEFAULT_APPEARANCE_LABEL,
    TXT_TEST_COMMAND_LABEL,
    TXT_STOP_TEST_LABEL,
    TXT_ALARM_TIME_SIGNAL_LABEL,
    TXT_ALARM_WAKE_COMPUTER,
    TXT_REMOTE_SCRIPT_LABEL,
    TXT_REMOTE_SCRIPT_URL_LABEL,
    TXT_INVALID_REMOTE_SCRIPT_URL,
    TXT_IMPORT_SETTINGS_LABEL,
    TXT_EXPORT_SETTINGS_LABEL,
    TXT_INVALID_SETTINGS_FILE,
    TXT_SETTINGS_EXPORT_FAILED,
    TXT_XML_STORAGE_LABEL,
    TXT_START_WITH_WINDOWS_LABEL,
    TXT_MUTE_LABEL,
    TXT_MUTE_ALL_LABEL,
    TXT_MUTED_LABEL,
    TXT_HELP_TEXT,
    TXT_ABOUT_TEXT,
    TXT_ABOUT_VERSION_LABEL,
    TXT_ABOUT_PLATFORM_LABEL,
    TXT_ABOUT_WEBSITE_LABEL,
    TXT_HELP_WINDOW_TITLES,
    TXT_ABOUT_VISIT_TOOLTIP,
    TXT_ABOUT_WEBSITE_FAILED,
    TXT_ABOUT_COPY_URL_FAILED,
    TXT_ABOUT_COPY_INFORMATION_FAILED,
    TXT_ABOUT_LICENSE_UNAVAILABLE,
    TXT_OPEN_IN_BROWSER_LABEL,
    TXT_COPY_URL_LABEL,
    TXT_COPY_INFORMATION_LABEL,
    TXT_APPLICATION_TAB_LABEL,
    TXT_SNAP_TO_WORK_AREA_LABEL,
    TXT_WARN_UNSAVED_CHANGES_LABEL,
    TXT_UNSAVED_SETTINGS_PROMPT,
    TXT_TEST_AUDIO_OUTPUT_LABEL,
    TXT_TIME_CALCULATOR,
    TXT_CALCULATOR_WINDOW_TITLE,
    TXT_CALCULATOR_INTERVAL,
    TXT_CALCULATOR_ROUND,
    TXT_CALCULATOR_PRESETS,
    TXT_CALCULATOR_HIGHLIGHTS,
    TXT_CALCULATOR_HIGHLIGHT_START,
    TXT_CALCULATOR_HIGHLIGHT_ROUND,
    TXT_CALCULATOR_HIGHLIGHT_DIGITS,
    TXT_CALCULATOR_HIGHLIGHT_WEEKS,
    TXT_CALCULATOR_HIGHLIGHT_ANNIVERSARIES,
    TXT_CALCULATOR_FROM,
    TXT_CALCULATOR_TO,
    TXT_CALCULATOR_NOW,
    TXT_CALCULATOR_START,
    TXT_CALCULATOR_PRESET,
    TXT_CALCULATOR_DATE,
    TXT_CALCULATOR_DESCRIPTION,
    TXT_CALCULATOR_DATE_COLUMN,
    TXT_CALCULATOR_DESCRIPTION_COLUMN,
    TXT_CALCULATOR_EDIT,
    TXT_CALCULATOR_DELETE,
    TXT_CALCULATOR_SELECT_ALL,
    TXT_CALCULATOR_HOURS,
    TXT_CALCULATOR_DAYS,
    TXT_CALCULATOR_WEEKS,
    TXT_CALCULATOR_MONTHS,
    TXT_CALCULATOR_YEARS,
    TXT_CALCULATOR_UNITS,
    TXT_CALCULATOR_INTERVAL_NOTE,
    TXT_CALCULATOR_SELECTED_DAY,
    TXT_CALCULATOR_DUPLICATE,
    TXT_CALCULATOR_DELETE_CONFIRM,
    TXT_CALCULATOR_ROUND_NOTE,
    TXT_CALCULATOR_IMPORT,
    TXT_CALCULATOR_EXPORT,
    TXT_CALCULATOR_READ_FAILED,
    TXT_CALCULATOR_WRITE_FAILED,
    TXT_CALCULATOR_SELECT_OFFSET,
    TXT_CALCULATOR_TIME_GAP,
    TXT_ALTERNATIVE_TRAY_ICON,
    TXT_TRAY_LIGHT_CLOCK,
    TXT_TRAY_DARK_CLOCK_ONE,
    TXT_TRAY_DARK_CLOCK_TWO,
    TXT_TRAY_FLAT_CLOCK_ONE,
    TXT_TRAY_FLAT_CLOCK_TWO,
    TXT_TRAY_STOPWATCH,
    TXT_TRAY_CALENDAR_WITH_CLOCK,
    TXT_RESOURCE_LIBRARY_FAILED,
    TXT_FIND_BACKWARD,
    TXT_FIND_ENDS_WITH,
    TXT_FIND_FAILED,
    TXT_FIND_MATCH_CASE,
    TXT_FIND_NEXT,
    TXT_FIND_NOT_FOUND,
    TXT_FIND_REGEX,
    TXT_FIND_REGEX_ERROR,
    TXT_FIND_STARTS_WITH,
    TXT_FIND_TITLE,
    TXT_FIND_WHAT,
    TXT_FIND_WHOLE_WORDS,
    TXT_PAGE_SETUP_FAILED,
    TXT_PRINT_FAILED,
    TXT_REGEX_INVALID,
    TXT_REGEX_ESCAPE,
    TXT_REGEX_BRACKET,
    TXT_REGEX_PARENTHESIS,
    TXT_REGEX_REPEAT,
    TXT_REGEX_RANGE,
    TXT_REGEX_COMPLEXITY,
    TXT_STYLE_STANDARD_HEADER,
    TXT_WINDOWS_STANDARD_STYLE,
    TXT_INTERNAL_BELL,
    TXT_BELL_MECHANICAL,
    TXT_BELL_ELECTRONIC,
    TXT_BELL_RESOURCES_FAILED,
    TXT_COUNT
};

/// Stores a font face, dialog size, style, and character set independently of a live GDI font handle.
struct FontSelection {
    std::wstring face;
    int dialogSize = 90;
    int weight = FW_NORMAL;
    bool italic = false;
    bool underline = false;
    bool strikeOut = false;
    BYTE charSet = DEFAULT_CHARSET;
};

/// Stores one optional panel clock's enabled state, name, time zone, and analog face size.
struct AdditionalClockConfig {
    bool enabled = false;
    std::wstring name;
    std::wstring timeZoneKey;
    int size = 104;
};

/// Contains the persistent identity, layout, appearance, time, calendar, and alarm settings of one widget.
struct WidgetConfig {
    DWORD options = 0;
    DWORD fontOptions = 0;
    int id = 0;
    WidgetType type = WIDGET_ANALOG;
    std::wstring name;
    bool visible = false;
    bool topMost = false;
    bool showSeconds = false;
    bool showUtc = false;
    bool showUtcText = false;
    bool panelTimeNotices = true;
    AppLanguage language = LANG_CS;
    std::wstring timeZoneKey;
    std::wstring monitorDevices;
    bool blackoutOtherMonitors = true;
    LONGLONG offsetMilliseconds = 0;
    int x = 0;
    int y = 0;
    int workAreaEdges = 0;
    std::wstring workAreaMonitor;
    int previewX = CW_USEDEFAULT;
    int previewY = CW_USEDEFAULT;
    int previewWorkAreaEdges = 0;
    std::wstring previewWorkAreaMonitor;
    int size = 0;
    int opacity = 0;
    int fontSize = 0;
    int fontDialogSize = 90;
    int fontAntialiasing = FONT_ANTIALIAS_CLEARTYPE;
    int leadingZeroMode = LEADING_ZERO_VISIBLE;
    bool showAmPm = true;
    int timeFormat = TIME_FORMAT_CULTURE;
    bool transparentBackground = false;
    bool disableThemes = false;
    std::wstring fontFace;
    int fontWeight = FW_NORMAL;
    bool fontItalic = false;
    bool fontUnderline = false;
    bool fontStrikeOut = false;
    BYTE fontCharSet = DEFAULT_CHARSET;
    FontSelection panelTopFont;
    FontSelection panelTimeFont;
    FontSelection panelBottomFont;
    AdditionalClockConfig additionalClocks[ADDITIONAL_CLOCK_COUNT];
    int padding = 8;
    int borderStyle = DIGITAL_BORDER_TOOL_WINDOW;
    int borderWidth = 1;
    COLORREF borderColor = 0;
    COLORREF textColor = 0;
    COLORREF backgroundColor = 0;
    COLORREF alarmTextColor = RGB(220, 0, 0);
    COLORREF alarmBackgroundColor = RGB(255, 255, 128);
    bool showToday = true;
    bool weekNumbers = false;
    bool sundayFirst = false;
    int dateCopyFormat = DATE_LOCAL_SHORT;
    std::wstring timeSignalOutputDevice;
    bool timeSignalEnabled = false;
    TimeSignalMode timeSignal = TIME_SIGNAL_EVERY_HOUR;
    bool soundsMuted = false;
    bool alarmEnabled = false;
    unsigned int alarmDays = ALARM_DAYS_ALL;
    bool alarmTimeSignal = false;
    bool alarmWakeComputer = false;
    int alarmHour = 0;
    int alarmMinute = 0;
    bool internalBell = false;
    int bellIndex = DEFAULT_BELL_INDEX;
    int bellVolume = ALARM_VOLUME_DEFAULT;
    bool runCommand = false;
    bool loopAudio = false;
    int alarmVolume = ALARM_VOLUME_DEFAULT;
    std::wstring command;
    bool callRemoteScript = false;
    std::wstring remoteScriptUrl;
};

/// Captures persistent application settings, form placement, and the ordered widget configurations.
struct SettingsSnapshot {
    AppLanguage language = LANG_EN_US;
    DWORD options = 0;
    bool alternativeTrayIcon = false;
    int alternativeTrayIconIndex = ALTERNATIVE_TRAY_ICON_INDICES[0];
    bool themesDisabled = false;
    bool windows2000Style = false;
    bool basicWindowHeaders = false;
    bool windows2000Headers = false;
    bool windowsClassicHeaders = false;
    bool windowsClassicStyle = false;
    bool snapWidgetsToWorkArea = true;
    bool warnOnUnsavedChanges = true;
    bool generatedTimeSignal = true;
    double timeSignalVolume = TIME_SIGNAL_VOLUME_DEFAULT;
    std::wstring testAudioOutputDevice;
    int fontAntialiasing = FONT_ANTIALIAS_CLEARTYPE;
    std::wstring fontFace;
    int fontDialogSize = 90;
    int fontWeight = FW_NORMAL;
    bool fontItalic = false;
    bool useNtpTime = true;
    int ntpPreset = NTP_PRESET_AUTO;
    std::wstring ntpServers;
    std::wstring fileDialogDirectory;
    PersistWindowStateData settingsWindowState;
    int settingsTab = 0;
    int settingsWidgetId = -1;
    WidgetType lastAddedWidgetType = WIDGET_ANALOG;
    PersistWindowStateData helpWindowState;
    PersistWindowStateData aboutWindowState;
    PersistWindowStateData calculatorWindowState;
    TimeCalculatorState calculator;
    std::vector<WidgetConfig> widgets;
};

/// Combines a widget's configuration with live window handles, drawing state, input tracking, and alarm
/// resources.
struct Widget {
    WidgetConfig config;
    HWND window = nullptr;
    HWND analogChild = nullptr;
    WNDPROC analogProc = nullptr;
    HWND additionalAnalogChildren[ADDITIONAL_CLOCK_COUNT] = {};
    HWND calendarChild = nullptr;
    WNDPROC calendarProc = nullptr;
    HFONT calendarFont = nullptr;
    std::vector<HWND> fullscreenWindows;
    UINT dpi = 0;
    bool fullscreenPreview = false;
    bool preparingWindow = false;
    bool displayRefreshPending = false;
    bool dragging = false;
    POINT dragOffset = {};
    bool calendarTitlePressed = false;
    POINT calendarTitlePressScreen = {};
    LPARAM calendarTitlePressPosition = 0;
    WPARAM calendarTitlePressKeys = 0;
    bool rendered = false;
    bool alarmActive = false;
    bool flashPhase = false;
    AlarmSchedule alarmSchedule;
    int lastRenderKey = -1;
    int lastPanelDateKey = -1;
    std::vector<TimeDateNotice> panelNotices;
    ULONGLONG panelApplicationUtc = 0;
    bool panelNoticesPrepared = false;
    bool panelCalendarDateSupported = true;
    int lastCalendarDateKey = -1;
    HWND panelDateLink = nullptr;
    HFONT panelDateFont = nullptr;
    bool panelDateHot = false;
    HWND panelTimeZoneLink = nullptr;
    HFONT panelTimeZoneFont = nullptr;
    bool panelTimeZoneHot = false;
    HWND panelDateTooltip = nullptr;
    COLORREF analogBackground = CLR_INVALID;
    HANDLE audioStopEvent = nullptr;
    HANDLE audioMuteEvent = nullptr;
    ULONG audioGeneration = 0;
    HANDLE bellStopEvent = nullptr;
    HANDLE bellMuteEvent = nullptr;
    ULONG bellGeneration = 0;
    ULONGLONG alarmStoppedTick = 0;
    bool identifyActive = false;
    bool identifyPhase = false;
    bool identifyRestoreHidden = false;
    bool identifyRestoreNotTopmost = false;
    ULONGLONG identifyEndTick = 0;
    HWND copyTooltip = nullptr;
    std::wstring copyTooltipText;
    ULONGLONG copyTooltipEndTick = 0;
    ULONGLONG lastAnalogClickTick = 0;
    POINT lastAnalogClickPoint = {};
};

/// Stores the global setting that disables visual styles for the application.
extern bool themesDisabled;

/// Selects the application language used by modeless forms and their native date formatting.
extern AppLanguage appLanguage;

extern ProgramIcons programIcons;

extern std::vector<DYNAMIC_TIME_ZONE_INFORMATION> timeZones;

/// Returns a borrowed localized UI string in the current application language.
const wchar_t* T(TextId id);

/// Returns the minimum or measured native button width using the current font and text margins.
LONG PreferredButtonWidth(HWND button, LONG minimum, int paddingDlu = 12);

/// Chooses an XML file using the shared directory and timestamped export naming convention.
/// Optionally offers legacy text files for importing saved calculator dates.
bool ChooseApplicationXmlFile(HWND owner, bool save, const wchar_t* prefix, std::wstring* path,
    bool allowText = false);

/// Returns ProductName from the executable's version resource, or a question mark if unavailable.
std::wstring GetApplicationName();

/// Returns the executable's four-part product version, or a question mark if unavailable.
std::wstring GetApplicationVersion();

/// Inserts ProductName into a localized window-title template, preserving its language-specific word order.
std::wstring BuildApplicationWindowTitle(TextId formatId);

/// Prefixes the localized common caption with a mnemonic marker.
std::wstring Mnemonic(TextId id);

/// Captures current settings and saves them to the selected XML or registry backend. Removes registry
/// settings after a successful switch to XML storage.
void SaveAllSettings();

/// Reports whether visual styles are active for Windows and the current application.
bool AreVisualStylesActive();

/// Reports whether the effective application font overrides the native system face or style.
bool HasApplicationUiFont();

/// Creates the effective application face and style at the native system font size and window DPI.
/// The caller owns the returned font; null indicates failure.
HFONT CreateApplicationUiFont(HWND window);

/// Creates the application font if needed, applies font and theme settings to a form and its children,
/// and requests repainting.
void ApplyUiStyle(HWND window);

/// Applies shared small and large window icons for the current DPI.
void UpdateApplicationWindowIcons(HWND window, int iconIndex = 0);

/// Detaches shared caption and task-switcher icons while their cache retains ownership.
void ReleaseApplicationWindowIcons(HWND window);

/// Updates each open information form through its own content and layout implementation.
void RefreshInformationWindows();

/// Replaces clipboard contents with Unicode text, transferring the allocation to Windows only on success.
bool CopyTextToClipboard(HWND owner, const std::wstring& text);

/// Recognizes Unicode whitespace for license text and descriptive-text layout.
bool IsUnicodeWhitespace(wchar_t character);

/// Returns an owned copy of a control's current Unicode text.
std::wstring GetControlText(HWND control);

/// Creates a tooltip attached to a control, destroying it if registration fails. The supplied text must
/// remain valid while the tooltip uses it.
HWND CreateControlTooltip(HWND parent, HWND control, const wchar_t* text);

/// Aligns a settings label, edit, combo, push button, or checkbox to adjacent text plus an optional baseline
/// distance. Uses native content rectangles and preserves size, horizontal position, and Z order.
void AlignSettingsControl(HWND control, HWND reference, LONG baselineDistance = 0);

/// Moves or resizes a native control only when needed, preserving its font and discarding stale copied
/// pixels.
void SetControlPosition(HWND control, int x, int y, int width, int height);

/// Measures and positions a combo dropdown using its current font, contents, and monitor work area.
void UpdateComboBoxDropDownMetrics(HWND combo);

/// Sizes combo fields and dropdown rows from their actual font while preserving the existing height limits.
void UpdateSettingsComboMetrics(HWND control);

/// Returns the native combo inside a ComboBoxEx, or the supplied ordinary control.
HWND GetSettingsComboBox(HWND window);

/// Shares the complete control message handler, including native combo drawing, input and font/theme changes.
LRESULT CALLBACK ApplicationControlSubclassProc(HWND window, UINT message, WPARAM wParam, LPARAM lParam,
    UINT_PTR subclassId, DWORD_PTR referenceData);

/// Reads the accepted selection while an open dropdown contains only tentative navigation.
int GetApplicationComboSelection(HWND control, const ApplicationComboState& state);

/// Commits a changed dropdown selection only on close; cancelled navigation restores its original value.
bool HandleApplicationComboNotification(HWND control, int* notification, ApplicationComboState& state,
    bool requestedModeChanged = false);

/// Sizes an edit's native viewport and left inset without changing its position, width, or right margin.
void UpdateEditMetrics(HWND edit);

/// Restores native tab sizing and caps header height using the tab control's actual font.
void UpdateDialogTabMetrics(HWND tabs);

/// Scrolls overflowing tab headers under the pointer without changing selection or focus.
bool ScrollDialogTabHeaders(HWND window, HWND tabs, WPARAM wParam, LPARAM lParam);

/// Reports whether the selected date matches the supplied YYYYMMDD Today, regardless of calendar view.
bool IsCalendarFollowingToday(HWND calendar, int todayDateKey);

/// Draws a wrapped label over its parent background using the selected font and native text colors.
INT_PTR DrawWrappedTextItem(const DRAWITEMSTRUCT* item, LONG referenceHeight = 0);

/// Measures a label's wrapped height at the requested width using its actual font, or returns zero if a DC
/// is unavailable.
int InformationLabelHeight(HWND control, int width);

/// Measures native dialog base units from the supplied interface font.
bool GetDialogFontBaseUnits(HFONT font, SIZE* units);

/// Converts vertical dialog units to pixels using the font base unit, capped so a standard button is at most
/// 28 pixels.
int DialogHeightFromUnits(int value, int baseUnit);

/// Caps initial dialog and child Y dimensions using the standard button height limit, preserving X dimensions
/// and fonts. Uses the original extended resource height when available to avoid retaining Windows initial
/// work-area clipping.
void LimitDialogVerticalUnits(HWND window, int resourceId = 0);

/// Obtains native CW_USEDEFAULT placement from an invisible overlapped window and moves the hidden dialog
/// there.
bool PositionInformationWindowByWindowsDefault(HWND window);

/// Positions an information-window child without activation or Z-order changes, enforcing positive
/// dimensions.
void PlaceInformationControl(HWND window, int id, int x, int y, int width, int height);

/// Converts current information-dialog font units to native pixel dimensions.
SIZE InformationDialogUnits(HFONT font, int x, int y);

/// Scales a control's authored dimensions from its extended dialog resource using the current font.
SIZE DialogResourceControlSize(int resourceId, int id, HFONT font);

/// Measures the native Close button using its resource dimensions, current font and caption width.
SIZE InformationButtonSize(HWND window, HFONT font, int resourceId);

/// Releases the cached Unicode boundary analysis and its retained text.
void ResetInformationWordBreak();

/// Supplies the same native Unicode word and cluster boundaries to the Help and About edits.
int CALLBACK InformationWordBreakProc(wchar_t* text, int position, int length, int code);

/// Lets information windows handle Enter, Escape and Tab from their read-only text fields.
LRESULT CALLBACK InformationTextSubclassProc(HWND window, UINT msg, WPARAM wParam, LPARAM lParam,
    UINT_PTR subclassId, DWORD_PTR referenceData);

/// Builds the common Settings and calculator catalog captions without changing their order or zone keys.
std::vector<std::wstring> BuildSettingsTimeZoneLabels(const std::vector<DYNAMIC_TIME_ZONE_INFORMATION>& zones,
    const SYSTEMTIME& utc, const std::wstring& systemLabel);

/// Handles Help, search, Close-button recoloring and destroyed information windows.
bool HandleInformationMessage(HWND window, UINT message, WPARAM wParam, LPARAM lParam);

/// Allocates a process-heap copy of the current native control text.
wchar_t* CopyControlText(HWND control);

/// Preserves the reference component's native ideal-button measurements.
SIZE PreferredButtonSize(HWND button, const SIZE& minimum);

/// Returns a control's bounds in its parent's client coordinates.
RECT ControlRect(HWND window, HWND parent);

/// Positions a native control without activation or Z-order changes.
void PlaceControl(HWND window, int x, int y, int width, int height);

/// Reads the native control's current text metrics.
bool ReadControlMetrics(HWND control, TEXTMETRICW* metrics);

/// Returns the actual selection-text rectangle for a ComboBoxEx.
bool ComboBoxTextRect(HWND combo, RECT* rectangle);

/// Returns the control's actual rendered text baseline in screen coordinates.
LONG ControlTextBaseline(HWND control);

/// Aligns two controls by their rendered native text baselines.
void AlignControlBaseline(HWND control, HWND reference);

/// Aligns an editable combo's input text to its selected-item rectangle.
void UpdateEditMetrics(HWND edit, HWND enclosingCombo);

/// Opens the application's existing modeless Help form.
void ShowInformationHelp();

/// Captures the plain-text edit, its effective font, DPI, title and margins.
PrintJob* CapturePrintJob(HWND owner, HWND edit, const wchar_t* title, const RECT& margins);

/// Captures the edit and attaches the printer accepted in the classic dialog.
PrintJob* ChooseReportPrinter(HWND owner, HWND edit, const wchar_t* title, PrintSettings& settings,
    wchar_t* error, int errorCapacity);

/// Renders a captured print job through the reference's cancellable classic printing path.
bool PrintReportPages(PrintJob* job);
