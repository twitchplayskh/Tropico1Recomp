# Interface size (runtime/uiscale.c)

In game, **Ctrl+Minus** makes the interface smaller and **Ctrl+Plus** bigger, in steps of 0.1
between 0.5 and 1.0 (main keyboard or keypad); it starts at 0.7. The size is kept in
`<save overlay>\data2\recomp_ui.txt`; `TROPICO_UI_SCALE=0.5..1` overrides it for one run. At
sizes below 1 the island view reaches the bottom of the screen and the panel sits over it at the
bottom corners: the minimap and build buttons at the left, the parchment, dial and money at
the right, with the island between them. Menus and the settings page keep the original layout.

## Widescreen
res.c also offers 1280x720, 1600x900, 1920x1080, 2560x1080, 2560x1440, 3440x1440 and 3840x2160
(only those that fit the screen are listed). Wider than 4:3, both factors follow the height
(`W/(2400*W/H)` = `H/2400`), so the UI keeps its shape and the virtual width on screen grows to
2400*W/H; the extra width is laid out exactly like the extra space of a smaller UI (panel split
to the corners, the island view and the full view rectangle reach the bottom, other windows
centred), at every size, and in the in-game menus too (size 1 there). UI art is scaled by the
height on wide screens (`min(W/base, H/(base*3/4))`). A mode change re-lays everything out when
the extra width changes (hook 0x5150be).

The settings slider and F6/F7 list the original resolutions, the 4:3 one at the desktop's full
height, and those with the desktop's own shape, its own size included (added when missing).
With no saved choice the game starts at the desktop's size (widescreen on a widescreen monitor).
Art sets: "12" art is drawn for 1280x1024 (taller than 4:3), so 4:3 and wider modes use "10"
(below 900 high) or "16"; scaled from "12" by the height, the panel ran off the bottom.

Resolution selector (res.c): the settings slider is the engine's slider control (object
0x519170: +0xba number of positions, +0xe2 value; 0x519930 sets the value from the mouse along
the track). The page gave it five positions and used the value as the engine slot. Now it has one
position per resolution this setup can show, smallest to largest by pixel count, and its value
is the place in that list (hook 0x490cad, where the page sets it with message 0x66); a chosen
resolution is loaded into a free slot (not the one in use, never slot 0, which only holds
640x480). F6/F7 step through the same list. At a display init in game the saved choice is shown,
or the largest that fits when it cannot be (windowed: a 3840x2160 window does not fit a
3840x2160 screen, and the engine fell back to a slot holding 1280x1024).
The config keeps two slots: +0x18 is the one shown
(the menus run in slot 0) and +0x48 the game's (copied to +0x18 when a game starts); the saved
choice goes into +0x48 at startup. Writing it into +0x18 instead put the desktop size into the
menus' slot on a fresh config (setuplb.i16 missing: fatal) and the game came up at 1024x768.

The Graphics page's Border option (island view sizes 1..4 framed by a border) is gone: its row
(controls 7782, 7831, 7830 of the settings window loaded from 0x491b33) is moved out of the
notebook when added, and the view layout 0x4f4aa0 always gets size 0 ([[0x616380]+0x28]).

The panel: the right piece's first 24 units are drawn only from the ledge down (unit 1719),
leaving out the post where it joined the left piece; and each piece is also drawn 3 pixels
lower into the last screen rows only, as at some sizes (0.9, 0.7, 0.5) the scaled picture ended
a fraction of a pixel short and a row of the island showed under it.

The gap between the panel pieces has a band along its bottom (assets/panel_gap.png, embedded by
tools/gen_panel_gap.py as runtime/panel_gap_data.h): its 101 rows cover the panel's last 158
units (ledge and brown strip), stretched over the gap plus 12 units under each piece. It is
built as an engine sprite at pixel size, its colours matched to the panel's palette (converted
table at palette +0x106: 565 in software, 4444 for hardware textures), and drawn first through
a copy of the panel's image entry with one level holding only that sprite.

## How it works
The engine lays every window out in a 3200x2400 virtual space: .WIN files (loaded by 0x4e87c0)
hold control rectangles in it (int16 x, y, w, h at control +0xb..+0x11, copied to +0x4c..+0x52),
and drawing and hit testing convert with four floats stored on every mode change (0x515068..):
`[0x5a0ffc] = W/3200, [0x5a0ff8] = 3200/W, [0x5a1004] = H/2400, [0x5a1000] = 2400/H`.

With a size u < 1, while the island is on screen (view setup 0x52382a runs each frame):
- the factors are multiplied by u (inverses divided), so the UI shrinks and the visible
  virtual space grows to 3200/u x 2400/u (hook 0x5150be keeps it after a mode change);
- UI art (.imm) is rescaled by u as well (res.c, the same code that fits art to the resolution);
- every control added to a window (0x4e8710) is moved inside the larger space: the in-game
  panel (window loaded from 0x4353d5, build buttons from 0x4356f2) keeps to the bottom centre in
  its lower half and to the top left / centre / right in its upper half; the info panels of
  selected buildings and people (all loaded by 0x4829d0) keep to the bottom centre, over the
  panel's parchment; the edge-scroll strips
  (type 128 along the edges) stay on their edge and stretch along it; controls of other windows
  are centred;
- windows loaded at a position other than 0,0 (options menu, almanac; their controls are
  relative to the window, and the engine places some itself, like the almanac's tabs) move as a
  whole instead: to the centre, info panels loaded at a position to the bottom centre. A window
  keeps its rectangle twice, +0x1.. (redraw areas, dragging) and +0x11.. (drawing); both move.
  The window drag loop (0x4e8600..) clamps the mouse to 3200x2400; hook 0x4e86af widens that.
  A moved window's old and new places are marked for redrawing (0x4e6dd0, as the engine's own
  move 0x4e8430 does): hardware 3D redraws only marked areas, each clipped with the viewport,
  and the load had marked only the place the window was loaded at, so the options menu showed
  only where that overlapped its new place (cut off on the right). The first dword of a
  window counts as its "vtable" check, but bytes 1..4 are its x, so it is taken again after a
  move;
  The almanac's area at +0x21..+0x2d (window coordinates; the island is drawn under it) stops
  above its Exit tag, which at full size lies on the panel; smaller, the area reaches down to
  the tag, or the island draws over it;
- controls added to a window later that already lie outside 3200x2400 are left alone: the
  engine placed them from controls that have moved (a building's drop-down list opens above its
  moved button), and moving them again put the list off screen;
- the island view gives way inside the panel band (hook 0x52bab0, a control's "is the point on
  me" test): at full size the island takes the mouse only inside the full view rectangle, which
  ends at the panel band, but smaller it reaches the bottom of the screen, so a click on the
  parchment or on an empty part of a building panel selected what lay under it;
- the panel picture 333 is one sprite 3200 wide; it is drawn twice (f_501b90 for the draw from
  0x502ba3), the part left of x 1066 (minimap, build buttons) at the left edge and the rest
  (parchment, dial, money) moved right by the extra width, each clipped to its part; the picture's
  width covers both, since drawing keeps to it. Panel controls follow the piece they sit on; the
  status line (255, under the whole panel) is trimmed to the right piece. The island takes clicks
  in the gap between the pieces (hook 0x52bab0);
- engine-managed controls are pinned each frame: 333 is the panel picture (the engine gives it
  the panel band 0,1390 3200x1010, also where the panel takes the mouse, and a draw offset back
  to 0,0) and moves to the bottom centre; 253 is the island view (0x4f4aa0 gives it width 3200,
  a literal) and covers the whole larger space, since it bounds both island redraw and mouse;
- full-screen windows (3200x2400 at 0,0; +0x11 x, +0x15 y, +0x19 w, +0x1d h) are enlarged,
  because the window rectangle clips text;
- the full island view (view-rectangle table 0x5a7500, size 0) reaches the bottom of the
  screen. 0x4f4aa0 reads it at view setup; a size change through the hotkeys runs 0x4f4aa0 again.

Leaving the island for more than 8 frames (menus) puts everything back. While something is
selected the engine sets the island view up only every ninth frame or so, so a draw of the HUD's
panel picture (0x502660 with control 333) also counts as a frame on the island; without that
the size flipped off and on every few frames and each flip used up Vulkan texture slots. In hardware mode a drawn
sprite keeps its Direct3D texture (cache entry at sprite +0x11, made by 0x4f9670 in tiles chained
at entry +0x14, each pointing back at the sprite from +0x25); when res.c rescales a sprite it
detaches that entry so the engine makes a new texture, and the old tiles age out of the cache.

The tutorial's red circles are frames of `tutref.imm` (one sprite per step, its offset placing
the circle for the full-size 3200x2400 layout) on a full-screen picture, id 21000, that
0x49f860 / 0x49c3a0 add over the game (frame in [0x59cd70] / [0x59bf68]). `pin_tutorial` moves
that picture with whatever lies under the circle's centre: the smallest moved control there,
else the panel's left or right piece, else a spot on the island, which keeps its full-size
place on screen. Two frames are handled apart: frame 28, the arrow at the farm and at the
church, is moved by the game itself to follow that building (0x49f950, message 0x73, sent only
when the place changes), so it is left where the game puts it; frame 21, the almanac's Exit
tag, moves with the almanac (a placed window, half the extra space). While the UI is smaller
the panel is drawn every frame, over the tutorial's window, so the picture draw (override
`502660`) draws the circle again after the panel.

A building's info panel is rebuilt when a letter over it closes (the fee for a foreign worker);
its controls are then added while the letter is still the window loaded last, so a control
added to an info panel is placed by that panel's own record, not by the last load.

The short message over the island ("Speed: Paused", 0x4e7550, drawn by 0x4e6ab0 in the layout
box 312,669 2576x406) moves by half the extra space with the centred windows: hooks `4e762c`
(the area marked for redrawing, in pixels), `4e6cd3` / `4e6d4b` (the redraw-area test) and
`4e6d18` (the draw).

`TROPICO_UI_DEBUG=1` logs window loads and every control added. The harness command `uistep N`
does what the hotkeys do.

## Known gaps
- No control on the game's settings page yet (its sliders come from the game's layout data).
- Tested at 1024x768 and 1600x1200, hardware and software; tooltips (0x43a1b5..) still keep
  to the 3200x2400 bounds.
- Test scripts: scripts/click_objects.txt (objects, info panels), scripts/book.txt (almanac:
  open, drag, Score page, Exit), scripts/menu_tour.txt and menu_tour06.txt (each HUD button at
  1.0 and 0.6; menu_tour.txt also runs on the original game with tools/run_original.py),
  scripts/menu_tour2.txt and menu_tour2_06.txt (every build, edict and overlay category, the
  almanac tabs). Run menu_tour2 with TROPICO_SCRIPT_SCALE=2, so the start menus (640x480) take
  the coordinates unscaled as the original does and both reach the same random map (with 1 the
  start clicks land elsewhere and end in the tutorial). scripts/building_menus.txt loads the
  game-folder Autosave and works through building panels (each drop-down: open, pick, reopen;
  wages, upgrade arrow, wage coins, a worker icon) and all eight person-panel tabs at 640x480
  (run ours with TROPICO_RES=640x480 TROPICO_SCRIPT_SCALE=2 and a software profile; the original
  with tools/run_original.py while its settings are at 640x480); at 1.0 every shot matched the
  original apart from hover highlights, tooltip timing and need bars that move.
  scripts/building_menus06.txt is the same at size 0.6 (1024x768), plus a parchment click.
- tools/run_original.py also puts the real cursor at each scripted point (in game the original
  reads it with GetCursorPos, not from the posted messages), so the pointer moves while it runs,
  and has `down`/`up`. The harness counts empty message polls as spins of the virtual clock:
  the minimap's held-button loop polls messages without reading the clock, so a scripted `up`
  never came due and the run hung.
