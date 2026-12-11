# Advanced tab

The settings book (F2) gets a fifth tab, **Advanced**, after Audio. It holds optional fixes
and features, one checkbox each. They are all off at first, so the game plays as the original
until one is ticked. Hovering an option shows what it does in the bar at the bottom of the
screen, like the game's own settings. The choices are kept in
`<overlay>\data2\recomp_advanced.txt`, one `key 0|1` per line.

| Option | Key | What it does |
|---|---|---|
| Mute in Background | `mute_background` | Silences music, sounds, dialogue and videos while another window is in front (Alt+Tab). The original keeps playing them in the background. |
| Fix Double Tourism Income | `tourism_once` | Hotel rent, and visits to bordellos, casinos, nightclubs and duty-free shops, are paid into the treasury twice in the original, a bug that came with the Paradise Island expansion. With the fix they are paid once, as the finance figures show. |
| Fix Phantom Goods Piles | `goods_piles` | Each whole unit in a building's input store is drawn as a pile of goods beside it. In the original, the last piles are never removed when a store runs out, so over the years phantom piles heap up beside factories whose input is nearly empty (the game only counts the real amount). With the fix, piles disappear as the goods are used. |
| Steady Edge Scrolling | `edge_scroll` | With the mouse at the screen's edge the map scrolls by the time that passed, at the speed the original had at 30 frames a second. Without it the map moves faster the higher the frame rate: twice the original's speed at our 64 Hz, more on a fast monitor. |

## Borderless full screen

With the Vulkan renderer (the default), full screen is a borderless window over the whole
monitor. The display mode never changes and Alt+Tab is instant. The game now starts in full
screen the first time it runs, when the recomp has no `data2\TROPICO.CFG` of its own yet.
Before that, it took the original game's setting, which is often windowed. After the first
run, the Full Screen box on the Overview tab (or F4) decides, as before. That box's help text
now says that full screen is borderless.

## How it works

- **The tab** (`runtime/audio.c`, with the Audio tab). The book's code already handles five
  tabs and hides the last two. Hook `491937` keeps both. While `settings.win` loads, its
  records are copied. Then, for each option, the Memory page's first checkbox (Smooth Unit
  Animation) is cloned onto page `0x1e38` with a new id (`0x1f31` + n) and new label and help
  text ids, which the text-by-id override (`4f1f40`) serves from `runtime/advanced.c`.
- **Values.** The book's value refresh (hook `490a60`) sends message `0x79` to tick or clear
  each box. A click arrives at the book's message handler (`0x490140`) as message `0xca`
  (control id, new state). The game's switch covers only its own ids (`0x1e15..0x1ee6`), so
  ours fall through to its "done" path, and hook `490254` takes them.
- **Mute in Background** (`runtime/advanced.c`). About ten times a second, the message loop
  (`hle_PeekMessageA`) checks which window is in front and mutes or unmutes the process's
  Windows audio session (`ISimpleAudioVolume`, with ole32 loaded at run time). Miles and Bink
  both play into that session. Windows remembers an application's mute between runs, so the
  game unmutes itself when it exits.
- **Fix Double Tourism Income** (`runtime/advanced.c`). Every payment goes through
  `0x48b580`, which adds the amount to the treasury (a double at player `+0x122`) and records
  it under a statistics account. Paradise Island added the account `0xb8`,
  `GSRevSleazyTourism`, a figure the scenario scripts can read, but kept it with the same
  function, so the treasury is paid a second time. In the monthly update of each person
  (`0x4acb40`), a visit to a Bordello, Casino, Nightclub or Duty-Free Shop pays the fee
  (times a modifier) to `0xb8` and then the fee to the building-fees account (`0x13`, or `0x14`
  for a citizen). A tourist's hotel rent goes to `0x12` (hotel rents) and then again to `0xb8`,
  through a tail shared with citizens' housing rent (`0x21`), which is paid once. The override
  of `0x48b580` recognises the `0xb8` payments by their return address (`0x4acf83` or
  `0x4ad345`). With the option on, it lets the statistics record them but puts the treasury
  back as it was. In a Club Tropico test it held back 934 such payments, $12,981, by late 1957.
- **Fix Phantom Goods Piles** (`runtime/advanced.c`). `0x416d20` adds to (or, with a
  negative amount, takes from) a building's input store: a float per good at `+0xc6 + 4*good`
  (`+0x151 + 4*good` from good `0x1b` on). Teamsters deliver through it, and production takes
  its raw material through it (`0x414d43`). When the whole number of units changes, it adds
  (`0x416fa0`) or removes (`0x4171a0`) piles. But the test for that change, at `0x416da2`,
  reads the store of good 0 instead of this good's. For other goods that store is usually 0,
  so a store that falls below one unit keeps its last piles. The override of `0x416d20` puts
  this good's old amount in slot 0 while the original runs, then restores slot 0. In a
  Lumber Mill test, putting 1.5 logs in and taking them out again added a pile each time and
  never removed one; with the option on, each pile is removed again.
- **Full screen by default.** Hook `4390ef` runs right after the configuration is loaded.
  If the overlay has no `TROPICO.CFG`, it clears the windowed flag (cfg `+0x1c`).
- **Steady Edge Scrolling** (`runtime/advanced.c`, hook `0x51ee9f`). The edge strips (530..537)
  scroll the map in `0x51edc0` on every pass of the game loop: the ms since the last step, at
  least 45, times 0.75 (`[0x57c340]`) virtual units. The floor of 45 ms meant one step was
  always at least 45 ms worth, so the speed grew with the pass rate. Measured at the right
  edge over 0.6 s (harness `camera`): 1,806 px at 32 Hz, 3,440 px at 64 Hz. The hook gives
  the edges the real ms times 45 / 33.3 (the speed of 30 passes a second), carrying the
  fraction of a unit to the next step: 1,570 / 1,567 / 1,554 px at 32 / 64 / 144 Hz. Same fix
  as GameRecomp/TropicoRecomp's patch_scroll.c (MIT), written here from its description.

## Researched, not added yet

Only a few bugs of the original game are documented online. Each is listed here with why it
isn't an option yet.

- **Tax Cut cost.** The edict says it pays "every adult resident of your island $100". It
  showed a cost of $5,800 on a starting island of 40 people. A 2001 strategy guide on
  GameFAQs says it really costs $200 per citizen. The cost isn't a constant in the EXE and
  may depend on difficulty, so it hasn't been confirmed as a bug.
- **Gunboat that never leaves.** The same guide describes a US or Russian gunboat that stays
  lodged at the dock after the "recalling its gunboat" message. It hasn't been reproduced
  with the 1.53 game the recomp is built from.
- **Factories losing timber** (GOG forum: loads of timber said to vanish when a furniture
  factory's input is full). Not found in the code: a delivery always adds the whole load
  (`0x416d20`), and nothing caps a store or throws the rest away. The phantom piles above may
  be what was seen.
- **Shrubs crash the game.** Fixed by the original 1.02 patch.
- **Frame rate capped at 64 FPS** (PCGamingWiki). The simulation may depend on the frame
  rate, so it hasn't been changed.

## Switches

- `TROPICO_WIN_DUMP=1`: log every control record of the settings book (id, type, page,
  position, fields), for adding more controls.
- `TROPICO_MONEY_LOG=1`: log every payment into the treasury (amount, account, caller, new
  balance), marking tourism's second payment.
- `TROPICO_PILE_LOG=1`: log each time the original would leave goods piles behind (with
  `2`, also the first 400 deliveries to input stores).
