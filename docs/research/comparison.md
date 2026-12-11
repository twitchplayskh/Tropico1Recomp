# Tropico1Recomp and GameRecomp/TropicoRecomp: a technical comparison

Studied 2026-12-11: https://github.com/GameRecomp/TropicoRecomp at 90809b1 (version 0.1.2,
MIT licence), cloned outside this repository. No code of it is copied into this project. Its
`recomp discover` was built (Rust, `cargo build --locked`) and run on our own copy of the game,
and its output (`codemap.json`) is used only as a second opinion to check ours against.

## 1. The executables

Both projects target the same file, so the reference's addresses apply to ours unchanged:

| | |
|---|---|
| File | `Tropico.EXE`, GOG release 2.1.0.14 (with Paradise Island); the Steam copy here is byte-identical |
| SHA-256 | `402432c20b0f664a72dba997dff4bdb10eaaa0dc8ae16ab96debfddf18890432` |
| Size | 1,916,928 bytes |
| Image base / entry | 0x00400000 / 0x0054e5fa |
| Sections | .text 0x17a768 at 0x401000, .rdata, .data (0x9cdc0), .idata, .rsrc, .reloc |
| Relocations | 45,258 (HIGHLOW); 38,464 sit on instruction operands and 4,608 on jump-table entries |
| Compiler | MSVC 6, incrementally linked: 1,500 five-byte `jmp` thunks at 0x401005, 314 KB of `int3` padding, static C library |
| Imports | 186 functions from KERNEL32, USER32, GDI32, WINMM, DDRAW, mss32, binkw32 (and ADVAPI32 / ole32 / VERSION through them) |

Other versions (regional releases, unpatched retail, Mucho Macho) are not supported by either
project. Our recipe records the SHA-256 and the launcher refuses any other file. Supporting
another version would mean matching functions by signature, which is not built.

## 2. Code discovery: ours against the reference

Our layout comes from Ghidra's analysis, kept in `tools/recipe/tropico.recipe` (addresses only).
The reference uses its own recursive-descent discovery, which every relocation backs up
(rc-discover). Compared with `tools/research/compare_codemap.py`, before and after this round:

| | 1.5.0 | now | reference |
|---|---|---|---|
| Instructions decoded (recipe) | 351,141 | 351,843 | 359,669 |
| Instructions lifted | 350,361 | 351,177 | (all) |
| Lifted functions | 4,283 | 4,372 | 4,814 |
| Computed jumps with targets | 601 | 602 | 609 |
| Branches into unlifted code | 2 | 0 | |
| Their reachable code we do not decode | 219 blocks | 0 | |

Everything the reference finds that we still do not decode is code nothing refers to: its
"gap" functions (488, probably dead code the linker kept) and 13 blocks reached only from them.
The 452 functions only we have are thunk targets and blocks the reference treats as part of a
neighbouring function: different boundaries, not missing code.

### Defects found in the recipe, and fixed

`tools/recipe_repair.py` (run by make_recipe.py) found and repaired these. Each fix is checked
against the EXE itself (decoded with pypcode, and every table entry against the relocations),
not taken from the reference:

- **Two instructions Ghidra began in the middle of.** At 0x43002e and 0x4ca452 it decoded one
  and four bytes into real instructions, so `push 1` at 0x43002d and `call 0x4f1f40` (the
  text lookup) at 0x4ca44e were never lifted. Their functions (0x42ff.., and 0x4c9f10, 1,990
  instructions) ran into `rt_missing` (a fatal error) on those paths. 12 wrong instructions were
  dropped and the real ones decoded.
- **12 switch tables with missing or wrong targets.** These were bounded by `cmp reg,N` through
  a register the lifter's own recovery did not follow, or two-level switches (a byte table
  selects the entry: 0x411e05, 142 cases onto 2 handlers). 59 targets were added. Ghidra's one
  bogus target (0x1d8 at 0x43a954) was dropped.
- **68 functions reached only through code pointers in data**: the C library's x87
  error/dispatch handlers (0x551101..0x556d22), which `jmp [ebx]` at 0x551365 / 0x5513f1 reach
  through a table. A floating-point error would have reached unlifted code. They are now
  decoded and lifted as functions of their own.
- The lifter's own table recovery (it read up to 1,024 entries "while they point at known
  instructions" when it found no bound) is removed. The recipe is now the one source of table
  targets.

None of these paths ran in our scripted tests, which is why the game played normally. With the
repaired recipe, 21 screenshots of the scripted test runs (menus, settings, a new game, build,
edicts, the almanac, info mode, a citizen's panel, three resolutions) are byte for byte the
same as 1.5.0's.

### Jump tables

`docs/research/jump_tables.csv` lists all 602 computed jumps: table, index table, how the
bound was found, entries, targets, and whether the reference agrees.
- 405 are bounded by `cmp reg,N`, 151 are two-level (`cmp` plus a byte index table), and 2 by
  `cmp reg,reg2` after `mov reg2,N`. Every entry of these 558 is a relocated code address.
- The other 44 keep Ghidra's targets (no bound is visible before the jump); all 44 match the
  reference exactly.
- Where the two disagree, ours is right: at 0x4751ef the reference reads 16 entries by
  relocations, but `mov ecx,8; cmp eax,ecx; ja` allows 9. The 7 others belong to the next
  table and are harmless extra cases. The other 7 disagreements are in unreferenced code.

### Indirect control flow checked at run time

`TROPICO_TRACE_DISPATCH=1` writes every distinct guest address reached through a computed call
or jump to `dispatch_targets.txt` (one flag test per dispatch when off). The scripted
controller run reached 155 distinct targets. All are lifted functions, and all are function
entries in the reference's discovery too. The reference's five unresolved indirect jumps are
`jmp eax` (0x43a26f, 0x4e6a3d), a vtable tail call `jmp [eax+0x8c]` (0x508a36), and the x87
dispatch above (now lifted). Our `rt_dispatch` handles any of them that lands on a function
entry. A target that is not an entry stops the game with a message that now names the lifted
function it falls inside (`f_XXXX + offset`).

### Regression check

`tools/discovery_stats.py` writes a build's counts as JSON and checks them against
`tools/recipe/baseline.json`:
- **Must not fall:** lifted instructions, table targets, recipe instructions.
- **Must stay at the baseline:** branches into unlifted code (0) and computed jumps with no
  target (0).
- **Not gated:** the function count, since more functions is not by itself better.

## 3. Imports and HLE

`docs/research/hle_imports.md` (made by `tools/research/hle_compare.py`) lists all 186 imports
with our handling and the reference's handler.

The two projects differ by design here. The reference reimplements Windows on SDL3 so the game
runs on Linux, macOS and Android, and lifts binkw32.dll with the game. We run on Windows as a
32-bit process sharing the guest's address space:
- **143 imports are forwarded to the real Win32 function**, which is as accurate as an
  implementation can be;
- **43 have handlers of our own:**
  - window and cursor handling;
  - the message pump (with the controller);
  - DirectDraw / Direct3D 7 on Vulkan;
  - the Miles streams and volumes behind the Audio tab;
  - Bink playback.

Nothing in the reference's HLE was taken over. Its DirectDraw and Direct3D are software
renderers for SDL, while ours is the Vulkan path. Its Miles and Bink replacements exist because
it can't load the real DLLs on other systems; we can, and do.

## 4. Performance

Profile (`build.py --profile`) of 20 s of play at 3840x2160 in software mode, the speed raised:
75% of the CPU time is in three rasterisers that are already native C rewrites of ours
(`runtime/overrides.c`):

| Function | Share | What |
|---|---|---|
| 0x545120 | 31.6% | lit textured quad (terrain) |
| 0x538ba0 | 27.9% | RLE sprite (buildings, people) |
| 0x546e00 | 15.4% | lit textured triangle |

The world painter 0x526220 (93% inclusive) calls them through 0x542cb0 and 0x541c40. The
reference's largest speed-up ("drawing deferred and done on all cores": Tropico 2 went from 81
to 17 ms a frame) does the same for its own Direct3D: draws are queued with their state and
drawn when the pixels are needed, in bands of rows on all cores. Each band draws every queued
call in order, so the picture is unchanged.

The same could be done for our three rasterisers, but not yet:
- Each queued call needs a snapshot of all it reads (the palette, the shadow tables at
  [0x612fbc], the global alpha [0x613084]).
- The RLE blitter's pair runs change the tint used later in the same call (an original quirk),
  so a band must track that state through rows it does not draw.
- The queue must be drawn before any other code reads or writes the back buffer.

Each needs proof, and the verifier in overrides.c (TROPICO_VERIFY) and the screenshot
comparison would be the checks. This round changes no code on these paths, so its measured
performance impact is none. The changes are to correctness on rare paths only.

## 4b. The reference's game patches, checked one by one

| Patch (games/tropico1/) | Here |
|---|---|
| patch_resolution.c, patch_art.c: any resolution, interface art rescaled | We have these (res.c, the extended resolution list; scaled UI art) |
| patch_fullscreen.c: the options box is the host's full screen | We have this (our window modes, borderless default) |
| patch_vtext.c: rotated tab labels at any aspect | Not needed: our options book and almanac tabs draw correctly at 16:9 (checked at 3840x2160) |
| patch_options.c: hides 3D mode, colour depth and similar options that do nothing there | Not applicable: hardware 3D works here (Vulkan) |
| patch_preview.c: scenario preview garbled above 640x480 menus | Not applicable: our start menus stay 640x480 |
| patch_scroll.c, edge speed: the map scrolls faster the faster the game loop runs | **Bug present here, fixed.** Measured at the right edge over 0.6 s: 1,806 px at 32 Hz, 3,440 at 64 (our default), more at 144. Fixed as the Advanced option "Steady Edge Scrolling" (hook 0x51ee9f, advanced.c), off by default like the other fixes: 1,570 / 1,567 / 1,554 px at 32 / 64 / 144 Hz, the original's speed at 30 frames a second. Written from the reference's description, no code copied. |
| patch_scroll.c, dragging: the map dragged with the left button, gliding on | Not done (a new way to scroll, made for touch screens) |
| patch_textedit.c: a click on OK while a name is typed ends the typing (the original needs Enter) | Not done |

## 5. Not done in this round

These parts of the brief remain open:
- function matching for other EXE versions;
- naming the engine's subsystems in a symbol database;
- differential testing against the original EXE (`tools/run_original.py` runs it, but no
  state-by-state comparison is made);
- unit tests per HLE function;
- the multi-core rasteriser above;
- timing at 120–240 fps.

The reference project has no part of these either. It notes plans in docs/PLAN.md, and it
plays Tropico 1's intro, menus and a new game in software mode.

## Files

- **New:**
  - `tools/recipe_repair.py`
  - `tools/discovery_stats.py`
  - `tools/recipe/baseline.json`
  - `tools/research/compare_codemap.py`
  - `tools/research/hle_compare.py`
  - `docs/research/` (this file, hle_imports.md, jump_tables.csv)
- **Changed:**
  - `tools/recipe/tropico.recipe`: repaired, still addresses only;
  - `tools/make_recipe.py`: runs the repair;
  - `tools/lift.py`: guessed tables removed; writes coverage.txt and tables.txt;
  - `tools/build.py`: the recipe by default, `--ghidra` for the raw export;
  - `runtime/runtime.c`: the rt_missing message, the dispatch trace;
  - `docs/release.md`.
