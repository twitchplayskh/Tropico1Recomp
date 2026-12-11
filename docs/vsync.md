# VSync and frame pacing

The settings book's Overview tab has a **VSync** box under Resolution, ticked at first. It
is kept in `<overlay>\data2\recomp_video.txt` (`vsync 1` or `vsync 0`) and takes effect at
once.

| VSync | Frames | Present | Clock |
|---|---|---|---|
| on | one per refresh of the monitor the game is on (60, 144, 240 Hz...) | FIFO: no tearing | counts the monitor's refreshes |
| off | as fast as the game draws them (up to 1,000 a second) | immediate: lowest delay, may tear | 1 ms |

## Why

The recomp used to run the game on a fixed 64 Hz clock and present in mailbox mode. 64 does
not divide into common refresh rates:

- **60 Hz:** a frame was dropped about 4 times a second.
- **144 Hz:** frames stayed on screen for an uneven mix of 2 and 3 refreshes.
- **240 Hz:** an uneven mix of 3 and 4 refreshes.

All three make movement judder. With VSync, every frame stays on screen for the same number
of refreshes. A frame that takes longer than a refresh, such as a busy island, waits for the
next refresh. On a 240 Hz monitor that is a 4 ms step, not 15.6 ms. In one test (software
3D at 3840x2160), the island ran at a steady 37 fps with VSync against 27 fps on the old
64 Hz clock.

## How it works (`runtime/vsync.c`, `overrides.c`, `vk_gpu.c`)

- **The clock.** GetTickCount and the engine clock (`0x4ea210`) read `ticks x period`, so
  game time moves in whole refreshes.
- **Waiting for a refresh.** A thread waits for each vblank of the game's monitor
  (`D3DKMTWaitForVerticalBlankEvent`, or `DwmFlush` if that can't be opened). Each vblank
  re-anchors the count, so it never drifts. The game waits on that thread's event with a
  timeout. If no vblank comes, for example with the monitor off, the clock carries on from
  its estimate instead of hanging. The monitor is checked again every 256 frames, so moving
  the window to another screen picks up that screen's rate.
- **The frame pacer** (`0x516210`) waits for the next tick, then steps the simulation and
  draws. Within 8 ms of the last step it only redraws (`0x4e62d0`), as the original engine
  did. So above 125 Hz, or with VSync off, the simulation steps at most 125 times a second
  and the frames in between are redraws.
- **Present mode.** FIFO with VSync. Without it, immediate, or mailbox if immediate isn't
  offered. Changing the box makes a new swapchain at the next present.
- **Switching.** The clock is restarted at the new rate from the current tick and
  millisecond, so game time never jumps or goes back.
- **Scripted runs** (`TROPICO_SCRIPT` without `TROPICO_REALTIME`) keep a virtual 64 Hz clock,
  so test screenshots stay the same.

The `frames:` lines in the log give the frame rate, the shortest and longest frame and how
many frames were more than 25% off the average, every 128 frames. They are logged in live
play and with `TROPICO_REALTIME=1`.

## Edge scrolling at high refresh rates

The original edge scrolling moves the map a fixed amount on every pass of the game loop, so
it gets faster at higher frame rates. Measured over 0.6 s at the right edge:

| Rate | Without Steady Edge Scrolling | With Steady Edge Scrolling |
|---|---|---|
| 64 Hz | 3,440 px | 1,567 px |
| 240 Hz | over 5,150 px (it reached the map's edge) | 1,491 px |

On a high refresh monitor, tick **Steady Edge Scrolling** on the Advanced tab.

## Switches

- `TROPICO_VSYNC_HZ=N`: a fixed N Hz clock instead of the monitor, with immediate present.
  `TROPICO_VSYNC_HZ=64` is the old behaviour.
- `TROPICO_VK_PRESENT=fifo|immediate|mailbox`: set the present mode yourself.
- `TROPICO_VSYNC=0`: the original pacer and the real GetTickCount.
