# Vulkan renderer

Status (2026-12-04): **Vulkan is the default renderer** for both of the game's modes (software and
hardware 3D). `TROPICO_RENDERER=ddraw` goes back to the system DirectDraw 7 / Direct3D 7, and so does
a machine without Vulkan 1.3 (automatic fallback at DirectDrawCreateEx).

## How it works
- `runtime/vk_ddraw.c`: fake DirectDraw7 / Direct3D7 / Device7 / Surface7 / Clipper objects.
  `hle_GetProcAddress` hands the engine our `DirectDrawCreateEx`, `DirectDrawCreate` and
  `DirectDrawEnumerateExA`. Vtable entries point into a never-executed `tramp[]` array; the
  native-call bridge (`runtime.c`) sends calls landing there to `vk_dispatch`, which runs the C
  handler and pops the method's own argument count. Only guest code sees these objects (Bink only
  copies into plain buffers).
- `runtime/vk_gpu.c`: Vulkan 1.3 (dynamic rendering, bindless texture array, push-constant
  texture-stage state, per-frame vertex and upload rings, one command buffer per frame).
  `vulkan-1.dll` is loaded at run time; headers are vendored in `third_party/`.
- `runtime/shaders/d3d7.vert|frag`: XYZRHW vertices (D3D pixel centres, perspective via 1/rhw),
  two D3D7 texture stages, specular add, alpha test. `tools/build_shaders.py` (glslc) embeds them
  in `runtime/vk_spv.h`, which is kept in the tree.
- The game frame lives in a "screen" image at the game resolution. Present blits it into the
  window with the aspect kept (black bars); `TROPICO_VK_FILTER=nearest|linear` (default:
  nearest for integer scales, linear otherwise), `TROPICO_VK_PRESENT=mailbox|immediate|fifo` (else from the VSync box).
  The Integer Scaling and Sharpening boxes change the fit and add a CAS pass (`shaders/post.*`);
  see `scaling.md`.
  Presents happen at the frame pacer's boundary (`vk_frame_boundary`), or at the Blt itself in
  loops without the pacer (loading screens).
- Fullscreen does not change the display mode: the window covers its monitor. Mouse coordinates
  are mapped through `ps_set_fit` (present.c). The primary reports the mode's depth (16-bit
  modes are R5G6B5), which the software renderer draws in.
- Screenshots in scripted runs read the game image back (`vkg_read_screen`), at game resolution.

## What the engine uses (inventory, TROPICO_D3DSTATS=1)
- Surfaces: primary (+ clipper), system-memory frame buffer (software mode), 3D render target,
  16-bit textures ARGB4444 / ARGB1555 / RGB565 chosen by the engine's EnumTextureFormats callback.
- Per frame in hardware mode: BeginScene, ~9 texture Lock/Unlock uploads, ~3000 DrawPrimitive
  (triangle strips and line lists, FVF 0x1c4), render target Blt to the primary, EndScene. The CPU
  never locks the render target.
- States: blend SRCALPHA/INVSRCALPHA on/off, specular on/off, CULLMODE default (CCW), point
  sampling, Z off; stage ops SELECTARG1/2, MODULATE, ADD; args DIFFUSE/CURRENT/TEXTURE/TFACTOR.

## Results (early_game script, wall time; scripted runs use virtual time, so this is CPU+GPU work)
| profile | DirectDraw/D3D7 | Vulkan |
|---|---|---|
| software 1024 fullscreen | 40.8 s | 28 s |
| software 1600 fullscreen | 38.5 s * | 31 s * (80 s really in game) |
| hardware 1600 windowed | 48-55 s | 39 s |
| hardware 2880x2160 fullscreen | not possible (D3D7 limit 2048x1536) | 39 s |

\* those two runs clicked in 1024x768 coordinates and never reached the same game; with
`TROPICO_SCRIPT_SCALE=1` (clicks scaled to the game resolution) the 1600 software run plays the
same session and takes 80 s on Vulkan (about 120 rendered frames per second).

Hardware frames vs DX7 at 1600x1200: 98.6% of pixels identical, the rest (animated water only)
within a few levels.

## Animated water in hardware 3D (runtime/water.c)
The original only animates water in software mode. Water tiles have 32 animation frames
(0x4f7190 picks variant + (frame counter [0x612fc8] % 32) * 6 when [0x616298] is set), but with
hardware 3D on the engine loads the single-frame `oceann_1.imb` instead of `oceana_1.imb`
(0x4f727c) and never sets [0x616298] (view setup 0x52382a). Hooks at 0x4f729e, 0x52382a and
0x523858 load the animated set and set the flag in hardware mode too; the hardware terrain path
picks its texture through the same 0x4f7190, so the water animates. `TROPICO_HW_WATER=0` turns it
off. Shoreline surf still differs (software draws a dithered sand edge, hardware a blend).

## Known gaps
- Lock of the render target or primary returns a CPU buffer without reading the GPU image back
  (the engine never does this).
- 8-bit palettised modes are not offered (the game reports them unavailable, as on modern DirectDraw).
- Point lists and untransformed vertices are not drawn (not used by the engine; logged once).
- The 32-bit Vulkan validation layer is not installed (`TROPICO_VK_VALIDATE=1` falls back).
- Present mode follows the VSync box (FIFO when ticked, immediate when not): see `vsync.md`.

## Image memory pool (zoom stalls)
A zoom makes ~700 new textures and frees the ~700 of the old zoom level. With one
vkAllocateMemory per image the first frame took ~70 ms in allocation, and the frame that freed
the old ones (reap) ~200 ms in vkFreeMemory, so the island stood still for a third of a second
on every zoom step. vk_gpu.c now gives images up to 16 MB power-of-two pieces of 64 MB blocks
(a free list per size); larger ones (the game image, render targets) keep their own memory.
After it the worst frame of a zoom step is ~45 ms.

## Memory use
Measured with the harness command `memstat` (the process's committed memory by kind, its largest
blocks with their owners, the heaps, and the upload ring's use), Club Tropico at 1024x768,
NVIDIA driver, after five minutes of play:

- **Upload ring.** Each of the two frames had a fixed 64 MB host-visible staging buffer: 128 MB
  of mapped memory, while a frame used at most ~5 MB. It now starts at 8 MB. A frame that runs
  out is flushed as before, and the ring doubles for the next frames (up to 64 MB; a zoom in
  hardware 3D at 2880x2160 uploads ~32 MB in one frame). After ~30 s in which no frame used more
  than a quarter of it, it halves again.
- **Surface records.** A released DirectDraw surface kept its record (~120 bytes) for ever, so a
  call through an old pointer finds a harmless dead object. The game makes and releases hundreds
  of surfaces a second: ~140,000 records (17 MB) after four minutes, growing for as long as the
  game ran. Records now wait in a queue of 4096 and are freed after that many later releases
  (back buffers freed with their primary, which may still be held, are kept).

Private memory in game went from 356 MB to 227 MB at 1024x768 (working set 368 MB to 240 MB),
and no longer grows with play time. Screenshots of the same scripted runs before and after are
byte for byte the same, in software mode and in hardware 3D with zooms. What is left is mostly
the game's own heap (~50 MB of game data), the graphics driver's memory, and the runtime's heap
(~20 MB). The D3D11/D3D12 driver DLLs that the NVIDIA Vulkan driver maps are shared code, not
the process's own memory.

## Pointer on multi-monitor setups
Full screen is a window covering its monitor, so the pointer could leave onto another monitor
and edge scrolling stopped. hle_custom.c (cursor_clip_tick, from PeekMessageA) clips the pointer
to the monitor while a window of ours covering it is in front and more than one monitor is
attached; it lets go when another window comes to the front.
