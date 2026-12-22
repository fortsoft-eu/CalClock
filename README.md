# CalClock

[Čeština](docs/README.cs-CZ.md) · **English (US)** · [English (UK)](docs/README.en-GB.md) · [English (Australia)](docs/README.en-AU.md) · [Deutsch](docs/README.de-DE.md) · [Français](docs/README.fr-FR.md) · [Español](docs/README.es-ES.md) · [Italiano](docs/README.it-IT.md) · [Português](docs/README.pt-PT.md) · [Polski](docs/README.pl-PL.md) · [Slovenčina](docs/README.sk-SK.md) · [Dansk](docs/README.da-DK.md) · [Suomi](docs/README.fi-FI.md) · [Íslenska](docs/README.is-IS.md) · [Norsk (bokmål)](docs/README.nb-NO.md) · [Svenska](docs/README.sv-SE.md) · [Türkçe](docs/README.tr-TR.md) · [Eesti](docs/README.et-EE.md) · [Gaeilge](docs/README.ga-IE.md) · [Lietuvių](docs/README.lt-LT.md) · [Latviešu](docs/README.lv-LV.md) · [Magyar](docs/README.hu-HU.md) · [Malti](docs/README.mt-MT.md) · [Nederlands](docs/README.nl-NL.md) · [Română](docs/README.ro-RO.md) · [Ελληνικά](docs/README.el-GR.md) · [Bosanski](docs/README.bs-Latn-BA.md) · [Hrvatski](docs/README.hr-HR.md) · [Slovenščina](docs/README.sl-SI.md) · [Crnogorski](docs/README.cnr-Latn-ME.md) · [Беларуская](docs/README.be-BY.md) · [Български](docs/README.bg-BG.md) · [Македонски](docs/README.mk-MK.md) · [Српски](docs/README.sr-Cyrl-RS.md) · [Українська](docs/README.uk-UA.md) · [Русский](docs/README.ru-RU.md)

CalClock is a native Win32 application for Windows Vista and later. It runs in the notification area and
displays up to 32 independent clocks and calendars. It also includes alarms, time signals, NTP
synchronization, and a time calculator.

## Getting started

Extract `CalClock.exe` and `license.txt` from the ZIP file into the same folder and run `CalClock.exe`. No
installation or administrator privileges are required.

On first launch, CalClock displays one analog clock. It selects one of 36 language variants based on the
Windows display language and falls back to US English if the language is unsupported.

## Widget types

| Widget | Display |
| --- | --- |
| Analog clock | A Windows clock face with an optional second hand |
| Digital clock | The time with an optional UTC label, border, and transparent background |
| Calendar | A monthly calendar with date selection and copying |
| Calendar with clock | A calendar, main clock, and up to two additional clocks in different time zones |
| Monitor clock | A full-screen digital clock on one or more monitors |

## Controls

Right-click a widget or the notification-area icon to open its menu. Click the icon with the left mouse button
to hide all visible widgets. When none are visible, click again to restore the most recently hidden group.
From the icon menu, select a widget by number to toggle its visibility. You can also choose **Show all**,
**Hide all**, or **Exit**.

Drag a clock or panel with the left mouse button. To move a standalone calendar, drag an empty area.
Double-click a clock face or digital display to toggle seconds. On a panel, double-click the main clock face.
Some sizes of the Windows clock do not support a second hand.

- With a widget active, press `F1` for Help, `B` for Settings, or `M` to toggle **Mute all**.
- `Esc` stops an alarm on the active widget. Otherwise it hides all visible monitor clocks and removes their
  blackouts, even in Settings. If no monitor clock is visible, it hides the active widget.
- `Alt+0`, `Alt+1`, `Alt+2`, and `Alt+3` select the main analog clock size, from smallest to largest.
- In Settings and Time Calculator, `Ctrl+Tab` moves to the next tab and `Ctrl+Shift+Tab` moves back.

## Widgets and settings

To add a widget, open **Settings**, choose a type, and click **Add**. Opening Settings from a widget selects
it in the list. Opening Settings from the notification area returns to the last selected widget. CalClock
remembers the last tab and the last widget type you added. Double-click an item to show the widget on the
desktop. It flashes light blue so you can find it. An alarm flashes red.

- `Insert` toggles selection of the current item and advances one row. `Ctrl+A` selects all widgets.
- Use **Duplicate** or `Ctrl+C` and `Ctrl+V` to append copies in list order. Copies keep the original settings
  and get a name suffix in the application language. If the total would exceed 32 widgets, CalClock adds as
  many as fit and reports the rest.
- **Remove** or `Del` marks the selected widgets for removal. Apply the changes to remove them from the
  desktop.

**Apply** saves changes and keeps Settings open. **Save** also closes the window. By default, CalClock asks
whether to save pending changes when you close Settings. You can turn off this prompt on the **Application**
tab.

## Widget layout

By default, dragging a widget within five pixels of a work area edge snaps it to that edge. Resizing keeps it
attached to the same edge or corner. You can turn off **Snap to work area edges** on the **Application** tab.
CalClock saves widget positions and edge attachments between sessions.

**Arrange in a grid** keeps the selected widget in place and arranges the other visible widgets on its monitor
without overlap. From the notification area, the command arranges each monitor separately. Monitor clocks are
excluded.

Showing a widget brings it forward without changing **Always on top**. On startup, CalClock makes at least one
widget visible. Starting it again activates the running instance and restores the last hidden group if all
widgets are hidden.

## Appearance

Select a single widget to edit its settings and preview changes on the desktop. **Default appearance**
restores the defaults for its type. For a digital clock you can set the font, colors, opacity, padding, border
width, and background transparency. Digital clocks, calendars, and panels offer four border styles. The border
color is available for the second position of the style slider. To use a custom calendar font, disable themes
for that widget or use the classic Windows appearance.

**Leading zero** is set to **Yes** by default. **No, keep space** reserves the width of the hidden zero in the
selected font so the other digits stay in place. **No, without space** removes the zero and its space. Monitor
clocks center the time including any reserved space.

### Calendars and additional clocks

Click a day to select it and copy its date to the clipboard. Each calendar offers 33 formats in Settings and
its context menu. Each format includes a sample date. The short date, month names, and weekday names follow
the widget language. You can also show week numbers and start the week on Sunday.

On a standalone calendar, **Today row** on the **Appearance** tab or in the widget menu shows or hides the
bottom row. **Go to Today** returns to the current date in month view even when that row is hidden. At
midnight in the widget’s time zone, the selection advances if it was on today’s date. Other dates stay
selected until they coincide with today.

In **Calendar with clock**, click the date above the calendar to return to today. The lower link opens Windows
Date and Time settings. **Date and time notices** on the **General** tab shows applicable Windows notices
above this link. It is on by default.

On **General**, enable up to two additional clocks and give each a name and a time zone. The panel then shows
the local weekday for each clock. Additional clocks share the widget’s language, time format, fonts, and
offset. They omit seconds. Choose each clock face size on **Appearance** or right-click the face. You can set
separate fonts for the date, time, and lower text.

### Monitor clock

Select one or more monitors to fill with a digital clock. You can black out the others. Monitor clocks stay on
top and default to white text on black. Font size is a percentage of monitor height. The pointer hides after a
short pause and returns when you move the mouse.

While Settings is open, a draggable preview replaces the full-screen display. It keeps the monitor’s aspect
ratio and remembers its position. The pointer stays visible over the preview.

## Time format and time zones

On **General**, each new widget starts with **Current Windows time zone**. This follows changes to the Windows
time zone and automatic daylight saving setting. Named zones follow local daylight saving rules. Fixed offsets
from `UTC−12:00` to `UTC+14:00` in 15-minute steps never change. Select **UTC time** to display UTC directly.

Digital clocks, panels, and monitor clocks initially use **Language default** for **Time format**. You can
choose **12 hours** or **24 hours** independently of language. Clearing **AM/PM** hides the marker without
changing the hour cycle. UTC always uses 24-hour time. Monitor clocks display AM/PM or the optional UTC label
on a separate line.

**Offset** shifts the widget’s time, including its calendar, alarms, and time signals. Enter `[-]HH:mm:ss.ff`,
where `ff` means hundredths of a second. With three groups, enter hours, minutes, and seconds. Without
separators, the last two digits are seconds and the preceding two are minutes. For example, `2` means two
seconds, `230` means two minutes and 30 seconds, and `12345` means 1 hour, 23 minutes, and 45 seconds. With
two groups, `2:30` means two minutes and 30 seconds.

CalClock applies the offset to UTC before converting to the widget’s time zone. A clock set ten seconds ahead
also switches to daylight saving time ten seconds early. A positive offset can compensate for a broadcast
delay so listeners hear a time signal on time.

## Time source

The **Time** tab sets one source for all widgets. Choose Windows system time or NTP, the default. NTP adjusts
time in CalClock only. Until the first valid reply, CalClock uses Windows time. After that, it keeps time
independently of changes to the Windows clock. If a server is unavailable or you change servers, CalClock
keeps the last valid correction for the rest of the session or until a new measurement succeeds.

**Automatic by region** uses the Windows region to select CESNET/NIC.CZ for Czechia and Slovakia, PTB for
other supported European regions, or Ubuntu and NTP Pool elsewhere. Separate custom server names with
semicolons. **Synchronize now** saves the selected time source and NTP server settings and starts a
measurement immediately. Pending changes on other tabs stay unapplied.

After a successful measurement, the next automatic check runs ten seconds past the next hour (`HH:00:10`).
Failed requests are retried after one minute before the first success of the session and after ten minutes
thereafter. Automatic requests due in the last five seconds of an hour or the first ten seconds of the next
are deferred until `HH:00:10`.

The log on **Time** lists each query with the computer’s local date and time, server, and result. **OK**
indicates a valid reply. **ERR** gives the reason for failure. The offset θ is positive when the server is
ahead of Windows and negative when it is behind. CalClock filters measurements by delay and rejects outliers.
The final row of a successful group shows the combined offset Θ. Offsets are in milliseconds to four decimal
places. Use **Save log** to export a CSV file before exiting.

## Alarms

On **Alarm**, select **Alarm enabled**, enter the time and choose the weekdays. All seven days are selected
initially. Changing the application language can change their order but preserves your selection. If no day is
selected, turning on the alarm from the widget menu opens its Alarm tab. The widget menu shows the alarm time
and, if you selected fewer than seven days, the active weekdays. Turning the alarm off disables the other
controls on the tab and preserves their values.

Enter the alarm time as `HH:mm`. One or two digits specify the hour. Three or four digits include the minutes.
For example, `7` means `07:00`. The entries `730`, `0730`, `7:30` and `7.30` all become `07:30` when you leave
the field.

When the alarm goes off, CalClock shows the widget and brings it forward without changing **Always on top**.
Click the clock, choose **Stop alarm**, or press `Esc` to stop the flashing and internal audio.

### Alarm actions and tests

**Play built-in bell** lets you choose one of six bells. The default is **Electronic bell 1**. The bell rings
when the alarm goes off and repeats every five seconds until stopped. **Test** next to the bell plays one
chime at the selected volume. A muted widget stays silent. You can try the bell without entering a file or
command.

**Run a file or command** can play WAV, MP3, WMA, MIDI, AAC, M4A, and FLAC files once or in a loop, depending
on Windows playback support. CalClock passes other files and commands to Windows. You can also configure a
remote script with an HTTP or HTTPS address.

To use **Test** next to the command, enable the alarm and **Run a file or command**, then fill in the field.
This test flashes the widget, runs the file or command, and calls the remote script if enabled. It skips the
pre-alarm pips. **Stop test** stops the flashing and internal playback. It cannot undo an external command or
a request already sent.

The bell and audio file have separate volume sliders for each widget. Changes are audible during a test. The
default `−18 dB` preserves the original level. At `0 dB`, decoded audio reaches about 794% of the original
amplitude. MIDI and other files played through the fallback player are limited to 100%. The leftmost setting,
`−∞ dB`, is silent.

### Time changes and missed alarms

**Sound the time signal** starts the six-pip sequence five seconds before the alarm, independently of the
**Signal** tab. CalClock counts back from the actual alarm instant, even if the clock jumps forward to that
time. A skipped local time triggers neither the alarm nor the pips. When the same local time occurs twice, the
alarm and its pips run only once that day.

If CalClock stays running through sleep, hibernation, or a delay, each widget runs its most recent missed
alarm once, including its actions. Restarting CalClock does not replay missed alarms. Missed time signals and
pre-alarm pips are never replayed. **Wake computer for alarm** is off by default. It requires CalClock to keep
running and depends on Windows and hardware support. A slow wake-up can delay the alarm or cause missed pips.

## Time signals

On **Signal**, select **Time signal active** and choose 1, 5, 10, 15, 20, 30, or 60 minutes. Signals are off
by default with the hourly interval selected. The **Signal** command in the widget menu switches them on or
off without changing the interval.

The signal follows the widget’s displayed time, including its time zone, offset and any NTP correction. At a
20-minute interval, for example, it marks minutes 00, 20 and 40 of each hour. The sequence follows the
Greenwich Time Signal (GTS) pattern. Five short pips mark the last five seconds, then a long pip marks the
exact boundary.

### Sound and volume

**Time signal sound** on **Application** applies to all regular and pre-alarm signals. Choose
**Built-in generator** (the default) or **System beep**. Windows Vista always uses the generator. The
generator’s volume is global. It defaults to `−18 dB` and ranges from silence (`−∞ dB`) to the maximum level
(`0 dB`).

Click **Test** next to **Time signal sound** to hear a tone every second, starting on the next whole second.
Every fifth second (`:00`, `:05`, `:10` and so on) has a long tone. Click **Stop test** to end the preview.
Holding the generator volume slider also starts a preview that ends when you release it, unless the button
test is running.

### Audio output

For the built-in generator, **Audio output** on **Signal** sets the device for that widget’s regular signals.
**Test audio output** on **Application** sets the device for generator tests and volume previews. Alarm sounds
and pre-alarm pips use the Windows default output.

**Windows default device** follows the current default output. If a device you selected by name is
disconnected, it appears as **Unavailable device** and its signals stay silent. Reconnect it or choose another
output. The list refreshes when opened. With **System beep**, both lists show the Windows default device and
are disabled. They restore your selections when you switch back to the generator.

Overlapping pips from widgets, alarms, and previews merge into one continuous tone on each output. This also
applies when the default device and a named device refer to the same output. Different outputs play
independently.

### Muting

**Mute** in the widget menu corresponds to **Muted** on **General**. **Mute all** in the notification area
remembers which widgets it muted and restores their sound when toggled again. If all widgets are muted and
there is no previous group to restore, it unmutes all of them. A standalone calendar has no alarm, time
signal, or mute setting.

Internal playback continues silently while muted. A pip already in progress may finish. Later pips are skipped
until you unmute. Muting does not prevent commands or remote scripts from running.

## Time Calculator

Open **Time Calculator** from a widget menu or the notification-area menu. Each input has its own time zone,
initially the current Windows time zone. Changing the zone preserves the instant and adjusts the displayed
date and time.

**Time interval** calculates the difference between two instants. The end cannot precede the start. Hours
measure elapsed time. Calendar totals for days, weeks, months, and years use dates in the starting time zone.
**Now** follows the Windows system clock in the selected zone, without CalClock’s NTP correction or a widget
offset.

When the clocks go back, select the UTC offset to distinguish the two occurrences of the same local time. For
example, `02:30 UTC+02:00` and `02:30 UTC+01:00` on the same day are one hour apart. A local time skipped when
clocks go forward cannot be used.

**Round values** highlights dates measured from the selected start. Select a day to see its values. When today
is selected, the calendar follows the current date in the starting zone, even after you reopen the calculator
or restart CalClock.

On **Highlights**, choose the rules for the calendar. The starting day, round values ending in zeros, the
first nine complete weeks, and monthly and yearly anniversaries are on by default. You can enable repeated
digits individually from 1 through 9, for example 11 and 111 or 66 and 666.

**Preset dates and times** lets you add, edit, and delete dates with descriptions. Click a column header to
sort by instant or description. Click it again to reverse the order. The presets are stored separately in
`%APPDATA%\FortSoft\CalClock\times.xml`. Your calculation inputs, selected tab, window position, and highlight
rules are saved with the application settings.

On this tab, **Export…** writes only presets to XML. **Import…** reads only presets, even from a full settings
export. It keeps existing entries and skips duplicates with the same UTC instant and exactly the same
description, regardless of the display zone.

## Application settings

Use the **Application** tab to change the interface language, font, font smoothing, or **Start with Windows**.
You can choose ClearType, GDI, or no smoothing. If ClearType is unavailable, including in either full-window
classic style, CalClock uses GDI for that setting. Each widget has its own language, smoothing, and theme
settings.

**Window appearance** applies to Settings, Help, About, Find, and Time Calculator when Windows visual styles
are active. Keep **System default** or change just the title bars to Windows Basic, Windows Standard, or
Windows Classic. To use Windows Standard or Windows Classic for entire windows, first select
**Disable themes**.

Select **Alternative notification icon** to choose one of eight icons. Clear the checkbox to restore the
standard icon. CalClock remembers your choice for the next time you enable the option. Click **Apply** or
**Save** to update the notification area.

### Saving and transferring settings

By default, CalClock stores settings in the registry under `HKEY_CURRENT_USER\Software\FortSoft\CalClock`.
Select **Save settings to XML** on **Application** to use `%APPDATA%\FortSoft\CalClock\settings.xml`. After
saving successfully to the new location, CalClock removes the old registry settings or automatic XML file.

**Export XML…** in Settings first applies pending changes, then saves the application settings, widgets, and
calculator presets to a file of your choice.

**Import XML…** immediately replaces and saves the application and widget settings in the currently selected
location. It merges calculator presets with your existing entries. If you import a file containing only
presets, the settings stay unchanged.

## Searching and printing

In Help or the license text in About, press `Ctrl+F` to open Find. Use `F3` for the next match or `Shift+F3`
for the previous one. You can search backward, match case, limit matches to whole words or the beginning or
end of a line, and use regular expressions. CalClock remembers the last 30 searches until you exit.

Press `Ctrl+P` to print the full text. Windows 11 uses the modern print dialog when available. The classic
dialog opens on earlier versions of Windows, when running as administrator, or if the modern dialog cannot
open.

## Building and packaging

Open `CalClock.slnx` in Visual Studio with MSVC v145 and the Windows SDK installed. Build `Release | x86` to
create `Release\CalClock.exe`. The Windows clock control requires the x86 build.

The build generates the icon and packs the library from `CalClock/Resources/Resources.dll` and six bell sounds
from `CalClock/Resources/Bell.zip`. At startup, CalClock extracts the library to
`%LOCALAPPDATA%\FortSoft\CalClock\Resources.dll` unless an identical copy already exists.

Run `.\PackageRelease.ps1` from the repository root after building. The script removes previous CalClock ZIP
packages and reads the version from the executable. It creates `CalClock-<version>-win32.zip` with
`CalClock.exe` and `license.txt` at the archive root.

The script keeps a valid Authenticode signature. For optional signing, use `-SignerName`,
`-CertificateThumbprint`, `-SignToolPath`, and `-TimestampServer`. These override the user environment
variables `BUILD_SIGNER_NAME`, `BUILD_CERTIFICATE_THUMBPRINT`, `BUILD_SIGNTOOL_PATH`, and
`BUILD_TIMESTAMP_SERVER`, respectively. If the certificate or signing tool is unavailable, the package may
contain an unsigned executable. Check the script output.

## License

CalClock is available under the [MIT License](license.txt).

Copyright © Petr Červinka — FortSoft 2026
