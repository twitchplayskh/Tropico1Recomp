# Android port

The Android build runs the same recompiled game code (build/gen/*.c, plain C, compiles for
ARM64 unchanged) on a portable runtime instead of Windows. Hardware (Vulkan) rendering only:
software mode is not in this build. The PC build is unchanged: every change to the shared
runtime files is behind `RT_PORT`, or works the same on the PC.

Needs a phone with Android 10 or newer and Vulkan 1.3 (most phones from 2022 on), ARM64.

## What works, what does not yet

- The game runs on the port runtime: menus, new games, the island in hardware 3D, the widescreen
  HUD split to the screen's corners, the interface size and resolution options. Checked on the PC
  test host (below); not yet on a phone. Saving and loading have not been tried yet.
- **Sound and videos** (runtime/port/miles.c): the port's own Miles and Bink.
  - A mixer on the phone's audio thread (AAudio; waveOut on the PC test host): every voice is
    resampled to the device's rate, with Miles' volume and pan.
  - Sounds (`AIL_quick_load_mem`) are decoded whole when the game loads them: WAV (PCM, IMA
    ADPCM, MP3 inside) or MPEG audio, with minimp3 (third_party/minimp3, CC0).
  - Music and dialogue streams are read through the game's own file callbacks
    (`AIL_set_file_callbacks`): the music files in data2 are packed, and the game unpacks them as
    it reads. They are decoded on the game's thread from the message pump (about a second ahead);
    when one ends, the game's end callback is called there, and the game picks the next track.
  - Videos use FFmpeg's Bink video and audio decoders (third_party/ffmpeg_bink, LGPL 2.1 or
    later, unchanged, with a small compatibility layer). The game copies each frame as 16-bit
    565; a video's sound (only the intro has any) is one more voice of the mixer.
- Checked on the PC test host: the main menu's moving background, the menu's sounds and music,
  the menu animations into a new game, the in-game music (192 kbit/s MP3 from the packed files).
  The intro's picture and sound were checked with the decoder alone (frames, length 56.4 s for
  both). `TROPICO_WAVDUMP=<file>` records the mixed sound; `TROPICO_NOSOUND=1` plays nothing.

## Pieces

| Piece | Where | What it does |
|---|---|---|
| Low memory | runtime/port/lomem.c | The game works with 32-bit addresses (guest memory == host memory). A 64-bit process maps the game image at 0x400000 and keeps every block the game can see (heap, stacks, fake DirectDraw objects, strings the runtime hands it) in one reserved arena below 4 GB. |
| Image loader | runtime/port/pe.c | Maps Tropico.EXE's sections at 0x400000 and binds its imports to the port handlers (no Windows loader). |
| Win32 compat | runtime/port/include/*.h, runtime/port/compat.c | The subset of Win32 the runtime files themselves use, renamed (`cw_*`) so it never clashes with a real Win32 on the Windows test host; DirectDraw / Direct3D 7 structures in their 32-bit layouts (sizes checked against the real headers). |
| Runtime core | runtime/port/rt_port.c | Start-up, the guest thread and its stack, calls into guest code, `rt_guest_str`. |
| KERNEL32 | runtime/port/hle_kernel.c | Files (the game folder read-only, writes copied into the save overlay, names matched without case), heap, virtual memory, locale, time. |
| USER32 / GDI32 | runtime/port/hle_user.c | The game's one window, its message queue fed by the platform's input, WM_PAINT, cursor and keyboard state, LoadString from the EXE's resources, the little GDI it uses. |
| Miles / Bink | runtime/port/miles.c, third_party/ffmpeg_bink, third_party/minimp3 | Sound, music, voices and videos (above). |
| Touch | runtime/port/touch.c | The touch controls (below). |
| Harness | runtime/port/harness_port.c | Timing and frame counting; a script runner for the PC test host. |
| Platform | runtime/port/plat.h, plat_win.c, plat_android.c | Window/surface, input events, audio output, time, threads, folders. |
| Phone app | android/ | The launcher (Java, no AndroidX) and GameActivity, a NativeActivity in its own process. |

Found on the way: the runtime handed the game addresses of its own static data in three places
(res.c's texture back-pointer dummy, present.c's Blt rectangle, audio.c's strings). On the PC
those are 32-bit addresses; in a 64-bit process they are not, and the first one corrupted the
engine's texture cache when the build panel opened. They are now made in the low arena.

## Touch controls

| Gesture | On the island | With a building in hand | With a road in hand |
|---|---|---|---|
| Tap | left click there | on the building: place it; elsewhere: move it there | on the cursor: start the road; then on its end: lay it |
| One-finger drag | moves the map | moves the building (lifting does not place it) | moves the cursor, or the road's end once started |
| Two-finger drag | moves the map | moves the map | moves the map |
| Pinch | smooth zoom | smooth zoom | smooth zoom |
| Two-finger tap / Back | Escape (closes panels, puts the building back) | | |
| Long press | right click | on the building: turn it | |
| Second-finger tap | | while the first finger holds it: turn it | |

Over the interface (panels, the minimap, dialogs, menus) a tap is a click and a drag is a mouse
drag (sliders). A tap that lands on no small control (on nothing, or on a large panel) goes to the
nearest small one within 3.5% of the screen's height: checkboxes and the settings' radio buttons
are small for a finger. A cursor on the map is kept off the edge-scroll strips.

The pinch is smooth: the island is scaled about the point between the fingers as they move
(the mouse goes through the inverse), with the interface left as it is. To tell the island from
the interface, while a pinch is on the render target is filled with a marker colour just before
the island view (control 253) draws, and copied just after (hooks 0x4e8210 / 0x4e8217 in the
window's control loop, vk_ddraw.c); what it did not cover is put back. The present (vk_gpu.c,
zoom.frag) shows the island copy scaled, and the finished frame wherever it differs from the copy
(the interface, the cursor) or the island did not draw under a panel. The game's own zoom levels (camera +4) are each twice the last: at twice the
size the game goes a level in, below the original size a level out, and the camera is put where
the point under the fingers stays still (0x5107c0), the scale halved or doubled with it. The one
frame drawn in between is not shown, so the picture does not jump. When the fingers lift, the
scale eases to the nearer level.

Text entry: the game types a name (a saved game, the ruler's name) in a loop of its own
(0x503760, its messages through 0x516ff0). When it starts, the text box's current text is read
(hook 0x503760, advanced.c: text at +0x8a, length at +0x82) and GameActivity shows a text box with
it above the phone's keyboard, over the game (the picture does not move). OK or Done gives the
text to the game as the keys that make it: End, Backspaces over the old text, the characters,
Enter; Cancel or Back sends Escape (the old text stays). The keys go one at a time as the loop
runs (the game keeps only a few key events), and each character is handed out by ToAscii, which
the game asks twice a key (hle_user.c), so any character of the code page gets through.

The game runs in a task of its own (taskAffinity), and quitting finishes its activity before the
process ends, so the launcher comes back upright.

Settings: the build is hardware 3D only. The Overview's 3D Mode row (Software / Hardware) is
not shown (the rows under it move up), and the config's 3D mode (+0x10) and the game's flag
[0x5a0f8c] are set to hardware when the config is read (res.c). What is in hand is known
the way the controller code knows it (pad.c): a building slot (440..449) picked in an open build
category. Roads are category 405 slot 0 (TROPICO_TOUCH_DRAG lists such "category:slot" pairs); the
game lays a road by press, drag, release, which the two taps make. The map moves through the
engine's own camera placing (0x5107c0), like the controller's right stick.

Checked on the PC test host with scripted touches: panning, pinch zoom (the window captured
mid-pinch: island scaled, panels not; levels 6 to 8 and back, the palace kept in place), entering
a saved game's name through the text box's path (Unnamed read, "Presidente Ruiz" saved), a tap 23 px off the Clouds box, the second-finger turn, the two-finger Escape,
placing a house (the ghost follows, the tap places it, $1,000 taken, the next one in hand) and a
road (the same cost as one dragged with the mouse).

## Builds

- `tools/build_port.py --target win64`: an x86-64 Windows exe using the port runtime with the
  Windows platform backend: how the port is tested on the PC.
- `tools/build_port.py --target android [--game DIR]`: libtropico.so for arm64-v8a. With --game,
  the game's code is exported and lifted first (tools/build.py --lift-only).
- `tools/apk.py`: the APK, without Gradle (aapt2, javac, d8, zipalign, apksigner), signed with a
  key made on this PC (build/android/debug.keystore). Out: build/android/TropicoRecomp.apk.
- The PC launcher does all of it: its **Android** button builds the APK, installs it on a phone
  over USB and copies the game files there (adb). Without a window:
  `launcher.py --game DIR --android [--install] [--push]`.

Toolchain: the Android SDK with the NDK (r29 here), build-tools, a platform and platform-tools,
found through ANDROID_HOME or the usual places (the NDK: ANDROID_NDK_HOME, else the newest
ndk\* of the SDK); a JDK 17 or newer for javac and keytool.

Test release: `tools/make_release.py OUT --android-test ...` (the other options as for a main
release) makes a separate release for Android testers: the launcher plus android\, apk.py and
build_port.py, a README section on what to install, and android-test.txt, which stops the
launcher offering main-release updates (they would remove the Android files).

## The phone app

The launcher has the PC launcher's features: the game files (checked against the Tropico.EXE the
APK was built from, SHA-256), Play, the log, a look for newer releases. Game files come either from
the PC launcher over USB or from the launcher's **Import game files**, which copies a Tropico folder
from the phone's storage into the app's own folder (Android/data/org.tropicorecomp.port/files/game;
the picked folder is only read). Its options are the phone's: the render resolution (native, 75%,
50%: the game is drawn at that size and scaled up) and the interface size (the same setting as
Ctrl+/- on the PC). Saves, settings and recomp.log go to files/user; a fatal error is shown when
the launcher comes back.

## Testing on the PC

```
python tools/build_port.py --target win64
set TROPICO_OUT=<folder for the log, saves and shots>
set TROPICO_SCRIPT=<script>
build\bin_port_win64\tropico_port.exe
```

TROPICO_WIN=WxH sizes the window (a phone shape: 1600x720), TROPICO_RES=WxH the game's size,
TROPICO_VCLOCK=1 the virtual clock of the PC harness so every run is the same (the same random
island), TROPICO_TOUCH_LOG=1 logs the gestures. Script lines: `wait MS`, `move X Y`, `click X Y
[right]`, `mdown X Y`, `mup X Y`, `key VK`, `tap X Y`, `drag X0 Y0 X1 Y1`, `touch down|move|up X Y
ID`, `shot NAME`, `quit` (window pixels).
