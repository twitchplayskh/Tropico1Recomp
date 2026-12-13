# Tropico1Recomp

An unofficial static recompilation of **Tropico** (1999, PopTop Software) for modern Windows.
The game's x86 code is lifted to C and compiled again, and the old DirectDraw / Direct3D 7
renderer is replaced by Vulkan. On top of that come:

- **Widescreen and high resolutions**, up to 3840x2160, with a wider view of the island (the
  interface keeps its shape). The game starts at your desktop's resolution.
- **A scalable interface**: Ctrl+Minus / Ctrl+Plus between 0.5 and 1.0 (it starts at 0.7);
  the panel splits to the screen corners and the island fills the space between.
- **A larger mouse pointer** on big screens (1.5x at 2160 lines; `TROPICO_CURSOR_SCALE` sets it).
- **A resolution selector** in the settings with one position per resolution; F6/F7 step
  through the same list.
- **An Audio tab** in the settings book with all the volumes: the game's Sound Volume, and
  separate ones for sound effects, music, dialogue and videos (not in the original game).
- **VSync and even frame pacing**: a VSync box under Resolution (on at first) shows every
  frame for exactly one refresh of your monitor, at its full rate (60, 144, 240 Hz...).
  Unticked, frames are shown as soon as they are drawn. See [docs/vsync.md](docs/vsync.md).
- **Integer Scaling and Sharpening**: two boxes under VSync. Integer Scaling enlarges the
  picture only by whole steps, each game pixel a sharp square; Sharpening applies
  contrast-adaptive sharpening (CAS) to the picture on screen. See [docs/scaling.md](docs/scaling.md).
- **An Advanced tab** after it with optional fixes, one checkbox each, all off at first so
  the game plays as the original: mute the game while it is in the background, and fix the
  Paradise Island bug that pays hotel rent and bordello, casino and nightclub visits into
  the treasury twice, and stop piles of raw materials heaping up beside factories after
  the goods are used up.
- **Borderless full screen**: full screen is a window over the whole monitor (no display mode
  change, instant Alt+Tab), and the game starts that way.
- **Controller support (experimental)**: Xbox controllers, and DualSense / DualShock 4 without
  extra software. The game's own interface with a focus outline and button prompts, a cursor
  on the left stick and the camera on the right. Mouse and keyboard take over as soon as
  they are used. See [docs/controller.md](docs/controller.md).
- Hardware 3D at any resolution (Settings, Graphics; recommended at 4K), Alt+Tab, minimising and screenshot tools handled (the game's paint bug that froze or crashed it is fixed), the game's own
  PrintScreen screenshots working again.


<img width="1920" height="1080" alt="2026-12-04 20_28_24-Discord Overlay" src="https://github.com/user-attachments/assets/f88a9084-e557-494c-a4de-668064226cdd" />


  

**This repository contains no part of the game.** You need your own copy of Tropico (the GOG
release, version 1.53). The game is rebuilt on your machine from your own `Tropico.EXE`; the
recompiled game reads its data from your install and never writes into it.

Not affiliated with, or endorsed by, the makers or publishers of Tropico.

## Playing

Download the latest release zip from the **Releases** page (not the source code), unpack it
anywhere and start **`Tropico Recomp.exe`**:

1. It finds your Tropico install (GOG or Steam), or choose the folder with **Browse**.
2. Press **Build & Play**. The first start builds the game from your `Tropico.EXE`, which
   takes about a minute. Afterwards the button just says **Play**.

The release bundles everything the build needs (Python with pypcode, and a C compiler), so
nothing else has to be installed. Settings and saves go to `game\out\gamedata` inside the
unpacked folder.

From version 1.1.0 the launcher looks for a newer release here when it starts. If there is one,
it asks; on **Update now** it downloads and installs it and starts again. The game is then built
once more (the button says **Build & Play** until it is), and your saves and settings stay.

| Key | |
|---|---|
| Ctrl+Minus / Ctrl+Plus | interface size |
| F6 / F7 | previous / next resolution |
| F4 | windowed / full screen |

### On Android (in progress)

The launcher's **Android** button builds an APK of the game for ARM64 phones (Android 10 or
newer, Vulkan 1.3) from the same `Tropico.EXE`, installs it over USB and copies the game files
to the phone. It plays in hardware 3D with touch controls, with the game's sound, music and
videos. It needs the Android SDK and NDK and a JDK on the PC. See [docs/android.md](docs/android.md).

## How it works

1. **Recipe** (`tools/recipe/tropico.recipe`): the addresses of every function, instruction
   and jump table of the game's code, without any of its bytes. `tools/export_pcode.py` reads
   your `Tropico.EXE` (checked by its SHA-256), decodes those instructions with
   [pypcode](https://github.com/angr/pypcode) (Ghidra's SLEIGH) and writes the p-code export.
2. **Lifter** (`tools/lift.py`): turns the p-code into C, one function per guest function,
   with `overrides.txt` (functions replaced by C in `runtime/`) and `hooks.txt` (guest
   instructions that run a C hook first).
3. **Runtime** (`runtime/`): the guest CPU state, imports handled in C (`hle*.c`), a write
   overlay for the game folder (`vfs.c`), a DirectDraw 7 / Direct3D 7 implementation on Vulkan
   (`vk_ddraw.c`, `vk_gpu.c`), resolutions (`res.c`), interface size and widescreen layout
   (`uiscale.c`), the settings Audio and Advanced tabs (`audio.c`, `advanced.c`), frame pacing
   and the rest.
4. **Host EXE** (`tools/make_host.py`): a copy of your `Tropico.EXE` whose entry point loads
   `tropico_core.dll` (the compiled game) and starts it, so the game's data and resources sit
   at their original addresses. It is made on your machine and never distributed.

More in `docs/`: `ui_size.md` (interface size, widescreen, resolutions, settings page),
`release.md` (the user-side build and the release package), `vulkan_plan.md` (the renderer),
`audio.md` (the Audio tab), `advanced.md` (the Advanced tab and borderless full screen),
`vsync.md` (VSync and frame pacing), `scaling.md` (Integer Scaling and Sharpening).

## Building from source

Requirements:

- Windows, your own Tropico install
- Python 3.13 with `pip install pypcode==4.1.0`
- [llvm-mingw](https://github.com/mstorsjo/llvm-mingw) (`i686-w64-mingw32-clang` on PATH)

```
python tools/build.py --from-recipe --game "C:\path\to\Tropico"
```

The result is in `build\bin_release` (`Tropico_recomp.exe`, `tropico_core.dll`). Start it with
`tropico_recomp.cfg` next to it holding `game_dir=C:\path\to\Tropico`, or with the
`TROPICO_DIR` environment variable set.

`tools/run.py` runs the build with scripted input and screenshots (`scripts/` holds the test
scripts), for checking changes.

### Making a release

```
python tools/make_release.py OUTDIR --zip Tropico1Recomp-<version>-win.zip ^
    --toolchain <llvm-mingw folder> ^
    --python-zip python-3.13.0-embed-amd64.zip ^
    --wheel pypcode-4.1.0-cp313-cp313-win_amd64.whl ^
    --tk-from <a full Python 3.13 install>
```

It copies the sources, the recipe and the launcher, compiles `Tropico Recomp.exe`, bundles the
embeddable Python with pypcode and Tk and a trimmed llvm-mingw, writes the licence notices,
and refuses the folder if any copied file holds a piece of the game's code or data (it checks
samples of every section of `Tropico.EXE`).

To publish an update: raise `VERSION` in `tools/launcher.py`, make the release zip with that
version in its name (`Tropico1Recomp-1.6.0-win.zip`), and publish a GitHub release tagged with
the version (`1.6.0`) with the zip attached. Launchers of older versions offer it on their
next start.

## Third-party code

- `third_party/vulkan`, `third_party/vk_video`: Vulkan headers (Apache License 2.0 / MIT).
- `third_party/ffmpeg_bink`: FFmpeg's Bink video and audio decoders (LGPL 2.1 or later), for the
  Android build's videos.
- `third_party/minimp3`: MP3 decoder (CC0), for the Android build's sound.
- The release zip also bundles Python 3.13 (PSF License), Tcl/Tk 8.6, pypcode (Apache 2.0)
  and llvm-mingw (LLVM: Apache 2.0 with LLVM exception; mingw-w64 and others); its
  `NOTICES.txt` lists where each licence text is.
