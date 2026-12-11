# Release and the user-side build

A release holds no part of the game. The player's own Tropico.EXE (GOG release, checked by
SHA-256) is turned into the recompiled game on their machine by the launcher.

## What ships
`tools/make_release.py OUTDIR [--toolchain LLVM_MINGW_DIR]` assembles it: runtime sources,
third_party headers, the lifter and build tools, `tools/recipe/tropico.recipe`, overrides.txt,
hooks.txt, docs, assets, a README and `Tropico Recomp.exe` (tools/launcher_stub.c: starts the launcher with the bundled Python). It then scans every copied
file for 32-byte samples of each section of the game's EXE and refuses the folder if any is
found. Never in a release: build/ (Ghidra export, generated C, objects), tropico_core.dll,
Tropico_recomp.exe (a copy of the game's EXE).

## The recipe
`tools/make_recipe.py build/export/tropico.pcode Tropico.EXE tools/recipe/tropico.recipe` keeps
from the Ghidra export only the layout Ghidra's analysis found: instruction addresses, lengths
and fall-throughs, function entries, computed-flow targets, code pointers in data, the entry
point and the x86 register table, plus the EXE's SHA-256. Remake it after a new Ghidra export.

make_recipe.py then runs `tools/recipe_repair.py`, which checks the recipe against the EXE and fills
Ghidra's holes (docs/research/comparison.md): instructions it began in the middle of (0x43002d,
0x4ca44e), switch tables it missed or bounded wrongly, and functions reached only through code
pointers in the data sections. New instructions are decoded with pypcode until they meet known
code; a table's size comes from the bounds check before its jump and every entry must be
relocated. Run on its own output it changes nothing. build.py lifts the recipe's export by
default, in development too (`--ghidra` lifts the raw Ghidra export), so both builds lift the same
code. `tools/discovery_stats.py` checks a build's counts against tools/recipe/baseline.json
(lifted instructions and table targets must not fall, branches into unlifted code must stay 0).

`tools/export_pcode.py RECIPE EXE OUT` makes the export from it with pypcode (Ghidra's SLEIGH
decoder): bytes, disassembly and raw p-code per instruction. Its output is the same as the
Ghidra export byte for byte (apart from CRLF line ends): pypcode names five float ops
FLOAT_* (renamed), and Ghidra pads addresses in the text to eight digits (memory operands
other than LEA's and FS:, branch and call targets). About 10 s.

## The launcher
`tools/launcher.py` (a window; or `--game DIR [--build] [--rebuild] [--play]`): finds the game
folder (saved choice, GOG and Steam registry entries, or Browse), checks the EXE, runs
`tools/build.py --from-recipe --game DIR --out <release>\game`, writes
`game\tropico_recomp.cfg` (`game_dir=`) and starts `game\Tropico_recomp.exe`. A stamp records
the recipe and source tree a build was made from; Build turns into Rebuild once built. The
runtime finds the game folder from TROPICO_DIR, then that cfg file, then its own folder if it
holds Tropico.EXE. A clean build takes about a minute here (export, lift, 66 units).

Updates (tools/updater.py): a release launcher asks the GitHub API for the latest release of
twitchplayskh/Tropico1Recomp at start (in the background, silent when offline). A tag newer
than `VERSION` in launcher.py, with a `*-win.zip` asset, is offered in a dialog. Update now
downloads the zip to `update\`, unpacks it to `update\new`, copies the bundled Python to
`update\py` and starts the new release's updater.py with it, then quits. The updater waits for
the launcher's process to end, copies the files that differ, deletes the files the old
release's `manifest.txt` lists and the new one does not, and starts `Tropico Recomp.exe`; the
next launcher removes `update\`. `game\` (build, saves, settings), `build\` and
`launcher.json` are never touched. The build stamp holds the version, so the game is built
again after an update. TROPICO_UPDATE_API points the check at another URL (testing);
TROPICO_NO_UPDATE turns it off.

build.py takes the compiler from `toolchain\*\bin` when a release bundles llvm-mingw, else
the PATH. `tools/run.py --bin DIR` runs the harness on a build in another folder.

## Bundled tools
A full release is made with
```
python tools/make_release.py OUTDIR --toolchain <llvm-mingw folder>
    --python-zip build/bundle_cache/dl/python-3.13.0-embed-amd64.zip
    --wheel build/bundle_cache/dl/pypcode-4.1.0-cp313-cp313-win_amd64.whl
    --tk-from <Python 3.13 install>
```
- python\: the embeddable Python 3.13.0 (python.org, Authenticode-signed by the PSF), pypcode
  in Lib\site-packages, and tkinter with Tcl/Tk 8.6 copied from a full Python 3.13 install
  (the embeddable one has none). Its ._pth file lists python313.zip, ., Lib, Lib\site-packages.
- toolchain\: llvm-mingw with only the i686 target and without the debugger, clangd and the
  linters; build.py finds it there.
- About 500 MB unpacked (toolchain 420 MB, Python 63 MB).

Checked 2026-12-04 with PATH cut down to C:\Windows: the bundled Python built the game from
the user's EXE in 65 s (export 11 s, lift 34 s, compile 19 s), the result ran the HUD and
options tests in software and hardware mode, and the bundled Tk opened a window.

Starting the game: the host EXE imports binkw32.dll and mss32.dll, which live in the game
folder, not next to the EXE (and the launcher starts it in its own folder), so the loader failed
before anything ran. make_host.py gives the loader an import table without those two (in the
stub section) and marks the original one ("RCIM" + its RVA at stub + 0x80), which the runtime
binds from (load_image); hle_init loads both from the game folder. The runtime then makes the
game folder its working folder (the game opens its data by relative paths), after the save
overlay's place is decided.

## Still to do
- A run on a machine that never had the development tools (Visual C++ runtime: the bundled
  Python ships its own vcruntime140.dll).
