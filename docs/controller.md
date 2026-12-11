# Controller support: investigation and design

Status: investigation done, implementation starting. This file records how the original
engine's input and interface work (found in the EXE) and how controller support plugs into
them. It grows with the implementation.

## How the engine takes input

- **Windows messages.** The game polls with PeekMessageA (routed through hle_custom.c). Mouse
  messages go to 0x5278f0 (fastcall: EDX the message, then wParam, lParam), which turns them
  into **engine events** and queues them. The game reads the pointer with GetCursorPos and the
  keys with GetKeyboardState; it imports no DirectInput, joystick or XInput functions.
- **Engine events** are 36 bytes: +0 kind (6 move, 2 / 3 left button down / up, 4 / 5 right
  down / up, 1 posted by 0x5278a0), +0x14 the buttons held, +0x18 / +0x1c the position in the
  3200x2400 UI space (converted with the factors at 0x5a0ff8 / 0x5a1000). Queue: 0x61b230,
  count at [0x61b668], at most 30; 0x527790 takes the next one (and merges moves). The UI
  loops (0x4e5e80, 0x4e7800) take events from there and hand them to the windows.
- **Windows** are a list from [0x60a66c], the top one first, next at +0x51. +0x49 set: shown
  and taking input. +0x11 / +0x15: origin in UI units. +0x61: the first control.
  0x4e80a0 finds a control by id.
- **Controls** (next at +0x62): +0x4 id, +0x6 kind, +0xb / +0xd / +0xf / +0x11 x, y, w, h
  (int16, relative to the window), +0x2b flags (0x10: takes no clicks, 0x10000: decoration
  layer), +0x48 / +0x4a state bits (shown, enabled, pressed, hovered), +0x40 the control it
  belongs to, +0x5a its window, +0x34 its help text, +0x6a / +0x6e / +0x72 / +0x76 callbacks
  (event, click, hover, ...). Kinds seen: 1 button, 2 text, 4 picture, 8 list, 16 the island
  view, 32 minimap, 64 backdrop, 128 animated picture, 512 scroll bar; the settings book adds
  checkboxes and sliders.
- **Control methods** (21-entry vtables at 0x57e050 .. 0x57e490): slot 4 mouse enter (hover
  sound, the hover callback, the help text in the bottom bar via 0x4e7980, [0x60a694] = the
  hovered control), slot 5 mouse leave, slot 9 hit test, slot 12 / 13 "takes hover / clicks".
- **The control message handler** (0x52ac80, a switch on the event kind): a left press on a
  control plays its click sound and calls its click callback (+0x6e), or marks it pressed and
  turns the event into message **0xca** (activated, with the id); a release gives 0xcb. Window
  procedures act on 0xca (the settings book: 0x490140).

## Design

**Controller backend** (pad.c): XInput, loaded at run time (xinput1_4, else 1_3 / 9_1_0), for
Xbox controllers, the Steam Deck's controls and the many pads that present themselves as
XInput. PlayStation DualShock 4 and DualSense come next, read natively through HID, so neither
SDL nor Steam Input is needed. Polled once per game frame (from PeekMessageA), with deadzones,
trigger thresholds, edge and repeat detection, connection changes and rumble.

**Actions.** Buttons map to actions (Confirm, Back, Build, Edicts, Overlays, Previous /
Next category, Pause menu, Almanac, speed controls, camera and cursor axes). The mapping is a
table, saved in `<overlay>\data2\recomp_pad.txt`, so every button can be reassigned.

**Contexts.** A small state machine decides what the actions do: menu screens and dialogs
(focus navigation), island (camera and world cursor), a HUD menu with focus (build, edicts,
overlays), placement (building, road, demolition), information panels, the almanac, text entry.
The context is derived each frame from the engine's own state (which windows are up, the
placement mode), so the engine stays the authority and nothing can get out of step.

**Focus.** The focusable controls are those of the active windows that the engine itself would
let take a click (the slot 13 test: shown, enabled, window active, not flagged 0x10), minus
decoration layers (flag 0x10000), the island view and backdrops; controls sharing a rectangle
(a picture under its animation) count once. Moving the stick or D-pad picks the nearest control
in that direction (by rectangle edges, then centre distance), so navigation follows the real
layout. Focusing a control calls the engine's own mouse-enter method (slot 4), and leaving it
the mouse-leave method (slot 5): the original hover art, sound and bottom-bar help appear,
exactly as with the mouse. Confirm posts a left press and release **event** at the control's
centre into the engine's queue, so the control's own handler runs (buttons, checkboxes, list
rows, drop-downs) with its original sound and behaviour. No Windows messages are faked and
the system pointer is not moved. Sliders and lists get left / right and scroll handling on top.

**Island.** The game reads the pointer with GetCursorPos for the world; while the controller
drives, that returns the controller's world cursor (the right stick), which the game's own
picking and placement use, so placement rules, costs and checks are the original ones. The
left stick scrolls the map through the engine's scroll; shoulder buttons rotate where the game
rotates.

## In-game interface found so far

| Control | id | Kind |
|---|---|---|
| Hammer (build) | 225 | button |
| Scroll (edicts) | 224 | button |
| Eye (overlays) | 223 | button |
| Build menu icons | 410.. | picture (frames 420.. are decoration) |
| Speed dial | 230..241 | pictures |
| Minimap buttons | 216..219 | buttons |
| Minimap | 269 | minimap |
| Island view | 253 | island view |
| Main menu entries | 5310.. (5300.. animated) | picture |

## Harness

`uidump` logs every window and control with id, kind, rectangle, flags, state and whether the
engine would let it take a click.

## Stage 2: what is built (runtime/pad.c)

- XInput is loaded at run time (xinput1_4, else 1_3 or 9_1_0). An absent pad is looked for
  once a second. Sticks get radial deadzones (left 0.24, right 0.27); a trigger past 0.35
  counts as a button (LT 0x10000, RT 0x20000 on top of the XInput bits).
- `pad_tick()` runs once a frame from PeekMessageA's handler, with the guest lock held.
- Contexts: **menu** is the top active window with focusable controls. **island** is when
  the island view (253) is shown and the only windows over it are the interface's own (every
  id in 200..599: the hammer / scroll / eye, the build panel, the minimap, the info panel).
  A dialog or the Options menu over the island is a menu again.
- Focusable: clickable, not a decoration layer (flag 0x10000), not the island view or a
  backdrop, not full screen. A text, picture or animation also needs help text or a callback.
  That keeps the main menu's animated entries (5300..) and drops the captions and the
  pictures under them. Controls with the same rect count once.
- Focus is a mouse-move engine event at the control's centre. The engine's own hover logic
  then lights it up and shows its help line, exactly as the mouse does: the screenshots
  match a real mouse hover byte for byte. Calling slot 4 on the focused control was not
  enough, because the lit-up art is a separate animated control over the picture.
- The D-pad or left stick moves focus spatially (380 ms before repeating, then every 90 ms).
  Focus is remembered per window, keyed by the window's first id and its control count, so
  it survives the window being rebuilt.
- Confirm (A or RT) posts move, left down and left up at the focused control's centre.
  Back (B) sends Escape, which closes the game's dialogs and submenus.
- Start on the island presses the book by the Tropico medallion (215), which opens the
  Options menu (Almanac, Settings, Load, Save, Main menu, Quit, Cancel). The game has no key
  for it: Escape on the island only closes the build panel.
- Real mouse use (a move of more than 12 pixels or any click) or a key press hands control
  back. The pad takes over again on its next button or stick push.
- Harness: `pad A+B` (held), `pad -`, `padtap NAME` (60 ms), `padstick lx ly rx ry`
  (-100..100). TROPICO_PAD_LOG=1 logs contexts, focus and actions; 2 adds the engine's
  hovered control.

## Stage 3: the island and the focus outline

- **Focus outline.** vk_gpu.c draws outlines over the image after the game image is scaled
  onto the swapchain, so the game's own surfaces never hold them; screenshots get the same
  outlines. The focused control gets a dark frame with a gold one inside. UI units become
  pixels by the engine's own factors (0x5a0ffc / 0x5a1004), so the outline follows the UI
  size option and widescreen layouts. The main menu's animated entries light up by
  themselves and get no outline.
- **The cursor.** The game's pointer is a Windows cursor (SetCursor / LoadCursor; it imports
  no SetCursorPos), and it reads its position only through GetCursorPos, as game pixels. While
  the controller drives the island, GetCursorPos answers with the world cursor, the system
  cursor is hidden, and the shape the game set last (SetCursor is now a custom HLE handler)
  is drawn at the world cursor at its own size. The game's own cursors (the hammer while
  building, the arrow) come through.
- **Left stick** moves the cursor (quadratic, about 1.1 screen heights a second at full
  tilt). Each move is also a move event, so the interface's help and the world's highlights
  and the placing footprint follow it. The cursor stops short of the edge-scroll strips
  (530..537, 18 units along the screen's edges), so it never pans the map, except with a
  building in hand, when the edge pans as with the mouse.
- **The cursor shows** only when the left stick moves it (and while a building is in hand or
  the button is held). It stays for 4 s after the stick stops, then fades out over 0.7 s
  (cfg.cursor_show / cursor_fade). A fading cursor is a blended picture, so each cursor shape
  keeps a buffer of its own. A on a hidden cursor only shows it and does not click.
- **A / RT** press and release the left button at the cursor (held for dragging): the game's
  own selecting and placing run, including its warnings ("too close to an existing
  building"). **B** sends Escape: that stops placing and closes the panels. A right click
  does neither.
- **Right stick** pans the camera smoothly, every frame, by the engine's own placing of the
  view: 0x5107c0 (ECX the camera, the island view's control + 0x7a; EDX the left; stack: the
  top, 0), which keeps the view over the island and redraws. The camera holds the view's top
  left at +8 / +0xc and its size at +0x10 / +0x14, in game pixels (an arrow key moves it 60).
  The speed is quadratic, 0.9 view heights a second at full tilt (cfg.pan_speed); fractions
  of a pixel carry over. Found by diffing the image's data around arrow presses (harness
  memdiff).
- **Y / X / LT** press the hammer (225, building mode), the scroll (224, edict mode) and the
  eye (223, info mode). **Start** presses the book (215, Options). They work over a window on
  the island too (the almanac, a letter, the edicts, the game menu: a menu context while the
  island view is shown): the window is closed with Escape first and the mode's button pressed
  once the island has the pad again; Start over a window only closes it.
- **LB / RB** step through the build panel's categories (400..409; the selected one has
  0x20 in +0x4a) while it is open, and otherwise zoom out and in (minimap buttons 218 /
  219). **LS / RS click** rotate the map (216 / 217).
- **D-pad.** With a panel open (the build panel, edicts, a building's info panel), the first
  press moves the focus into it and later presses move between its controls; A presses the
  focused control and B is Escape. Picking a building (440..449) hands A back to the
  cursor for placing, and so does any stick movement.
- **Edicts.** The edicts' panel (ids 6200..6299) is part of the island's interface like the
  build panel (hud_window), not a menu: the island stays usable under it, as with the mouse,
  so the stick takes the cursor to a person or building (edicts such as Arrest are issued
  from the person's panel) and A clicks there. A picks an edict; the round window then shows
  its picture (312, "Click to consult advisor about this edict", shown only when the edict
  can be issued), and A on the same edict again presses that picture, which opens the
  advisor's letter that issues it. The picture can also be reached with the D-pad, right of
  the edicts. Before, the panel was a menu: the cursor was frozen and 312, in the island's
  window, could not be reached. With no panel open the D-pad sets the
  speed through the game's own keys, as the speed dial's help says: right is plus, left is
  minus, up is Pause. The interface's fixed buttons (minimap, modes, speed dial, the money,
  date and population boxes) are left out of the panel's focus, since they have buttons of
  their own.

Tested with the scripted pad at 1024x768 and 1920x1080:
- Building mode and categories work, and a building is picked and placed (money is
  deducted, the site appears). B cancels.
- Edicts and Info mode open. Zoom, rotate, speed and pause work.
- The Options menu works with the outline.
- A mouse move hands control back.
- A mouse-only run is byte-identical to before.

Still to do: glyphs and prompts, the almanac and the other large windows (save / load lists,
text entry), the controller settings tab, rumble (PlayStation pads have none yet), and testing
on a real controller.

## PlayStation controllers over HID

Windows gives a DualShock 4 or DualSense no XInput device, so on a machine without DS4Windows
or Steam Input the game saw nothing. pad.c now reads them itself:
- hid.dll and setupapi.dll are loaded at run time, so the build links nothing new.
- A thread looks for a Sony pad every 1.5 s (DualSense 0ce6, Edge 0df2, DS4 05c4 / 09cc, its
  wireless adapter 0ba0). It then blocks on input reports and keeps the latest state.
- An XInput pad, when there is one, is used instead; this also stops double input when
  DS4Windows presents the same pad as an Xbox one.
- Reports decoded:
  - DualSense over USB: 0x01, 64 bytes, sticks at 1..4, triggers 5..6, buttons 8..10.
  - DualSense over Bluetooth: full report 0x31 (one byte further on).
  - DS4 over USB: 0x01, sticks 1..4, buttons 5..7, triggers 8..9.
  - DS4 over Bluetooth: full report 0x11 (two bytes further on).
  - Either pad's basic Bluetooth report: 0x01 in the DS4 layout.
  - The pad is on Bluetooth when its path holds the HID-over-Bluetooth service id.
- Button mapping: cross A, circle B, square X, triangle Y, L1/R1 LB/RB, L2/R2 LT/RT,
  Options Start, Create/Share or a touchpad click Back, L3/R3 the stick clicks.
- Checked on a USB DualSense: it is found, and its idle reports decode as centred sticks
  (7f), triggers at 0 and a neutral hat (8).

## Text buttons

A text control (kind 2) takes no callback and has no help text, and any click on one only sends
its window message 0xca, so the rule "a choice says what it does or acts" left out text buttons,
such as View/Edit Dossier and Begin Regime on the dictator screen. A text's draw (0x503290)
switches to the colour at +0x31 while it is hovered (+0x4a bit 4), and only button texts have
one (0x11 there; the dictator's name label has 0), so a text with a hover colour is focusable.
Checked: the dictator screen goes arrows, View/Edit Dossier, Begin Regime, and A on Begin
Regime starts the game.

## Tab rows, and turning the building in hand

- Tab rows are skipped by the D-pad (no outline: the selected tab shows itself); LB / RB step
  through them, wrapping:
  - build categories 400..409, info mode 450..454, edicts 6200..6204, a person's panel
    6800..6806 (Overview .. Thoughts); the selected one has 0x20 in +0x4a;
  - books with tabs down the side, tab N at a base + N and the open one in a global: the
    settings (7719+N, [0x59b8d8], laid out by 0x4917b0) and the almanac (10059+N, [0x584eb8],
    0 on its cover, where RB opens the first tab and LB the last; 0x404d40).
  - With no tab row, LB / RB zoom as before.
- The build panel's turn arrows (500+k, on slot 440+k; their help says "Cycle through to other
  available structures") are gone for good, with the mouse too:
  - every frame their shown bit (+0x48 bit 0, what the engine's draw and hit tests check) is
    cleared, after marking their rectangle for repainting (vtable slot 2, 0x52bd20, which marks
    only shown controls), so the slot picture under them is drawn again without them;
  - the building in hand is the slot last picked (A, or a left click on a slot) while its
    category stays open. It turns by putting into the engine's input queue (0x61b230) what a
    click on its arrow becomes in the button's handler (0x5187a0): "clicked" (0xca, id) and
    "released" (0xcb, id, the button at +0x20), with the mouse's place, then a move there. The
    build panel's handler (0x46b020) turns it at 0x46b7b7 (0x40119f gives the number of sides,
    0x40273e turns the slot) and puts it back in hand; the move shows it again at once (it
    vanished until the mouse moved). Sent straight to the window (0x4e8520 / 0x4e8570) the
    message never reached that handler, so nothing turned.
  - RB turns it once and LB three times (a quarter turn back); with the mouse, R turns it (the
    key is eaten then, so it does not reach the game; Ctrl+R is left alone).
  - The info panel's cycle arrows (510..519) look alike but switch the overlay's sub-mode; they
    are left as they are.
- Checked: categories, edicts, info, a person's panel, the settings and the almanac step and
  wrap; a held apartment turns with RB and back with LB and builds with A; with the mouse, a
  slot picked and R turns it, and the arrows never show.
- Also fixed: the first D-pad press into a panel moved the focus a step as well.

## The grey slab left of the right-hand panels (uiscale.c)

On a wide screen the HUD picture is split in two pieces with the island between them. Windows
laid over the right piece (the build, edict and info panels, a person's panel, ...) carry at
their left a strip of the left piece's edge, made to join it when the two touch (4:3): in their
full-screen pictures (drawn from 0x502ba8 at x = the extra width) and in a tab that starts left
of the frame (the edicts' 6200, a button drawn from 0x518430). Split apart, the strip stood
alone over the island, a grey slab left of the frame that changed with each panel as they were
flicked through. These draws are now clipped to the right piece (clip_to_right_piece, in front
of the sprite draw 0x501b90). Checked at UI sizes 1 and 0.7 at 3840x2160 through the build
categories, edicts, info modes and a person's panel.

## A panel takes the D-pad when it opens

When a panel opens (or another takes its place) while nothing is in hand, it takes the D-pad at
once, its default control focused, so A picks in it. Before, the first D-pad press only moved
into it, and an A straight after opening clicked the island instead.

## Drop-up lists on a building's panel (uiscale.c)

A building's list (the training or maintenance button, 60000, opening 60001 above 6901) is made
from its moved button, and its background pictures were added at the button's new place with
no size yet, so the "already outside the 3200x2400 layout" test missed them and they were moved
again: a maroon box a whole extra width to the right, over the money and the date, with the
list's text left without a background. A control added exactly where a moved control now is
(same x, within 400 units above it) is now left where it is.

## Button glyphs (padglyph.c, pad.c draw_glyphs, vk_gpu.c)

While a pad is connected (whichever is driving, mouse or pad), its buttons' glyphs are shown
where a button does something the screen does not already say:

- LB / RB left and right of the tab row they step through (build categories, info mode, edicts,
  a person's panel), and above the first and below the last of a book's tabs (settings, almanac),
  turned like the pad's shoulder buttons with their flat side against the row (the letters stay
  upright);
- none while LB / RB act on a building in hand or a picked info display (the slot stays as the
  game draws it, without its arrow); else on the zoom buttons when no tab row takes them;
- the mode buttons' (Y, X, LT), Menu on the options button, LS / RS on the rotate buttons; these
  stay while a window is over the island (the almanac, a letter, the edicts), where they work.

A tab row's L1 / R1 are as high as the row's pictures and sit against the first and last ones.
The buttons' rectangles are larger than their pictures (the build row's 164 units high for 103 of
picture), so the rows measured on screen keep their pictures' insets (pics[] in tab_bounds: the
build, info and edicts rows); others use the spacing.

Each action's glyph is that of the first button it is mapped to. The style follows the pad being
read: XInput gives Xbox glyphs (A B X Y, LB RB, LT RT, LS RS), HID gives PlayStation ones (cross
circle square triangle, L1 R1, L2 R2, L3 R3). The art is drawn in code: shapes supersampled, the
letters from GDI's Segoe UI; nothing of the game's. A tab row's buttons can be wider than their
pictures and overlap (the build panel's are 248 units wide and 140 apart), so a row's ends are
found from the tabs' spacing.

The glyphs are blended (alpha 215 of 255) by the Vulkan renderer: the game image is copied to
another image, the glyphs are drawn on the copy with the Direct3D pipeline (texture x diffuse,
source alpha blend), and the copy is shown, so the game's own surfaces never hold them.
Screenshots get them the same way on the CPU. With TROPICO_RENDERER=ddraw they are not shown.

Switches: TROPICO_PAD_GLYPHS=0 hides them; TROPICO_PAD_STYLE=ps gives the harness's virtual pad
PlayStation glyphs.

## Info mode's cycle arrows

Info mode's displays (slot 490+k; layers 460+k and 470+k at the same place) have arrows 510+k,
"Cycle through to other available information displays", hidden for good like the build panel's.
The display last picked (A, or a left click: the engine has no hover over these slots when the
press comes, so the shown slots are hit-tested at the mouse) is cycled by R, or LB / RB on the pad,
by queuing the arrow's click as for turning a building. Only a slot whose arrow is enabled (+0x4a
bit 0) cycles; the arrow only goes forward, so LB does too. With a display picked, B puts it down
(no Escape) and LB / RB step the tabs again; another tab, a mode button or the panel gone does too.

## Building panels: statistics and wages

A building's panel (loaded by 0x4829d0) lists statistics down its left (ids 9100..9199: income,
wages, meals...), which only show help: the D-pad passes them by. Its wages are 50 dots, $1..$50
(7010..7059, ten a row from the bottom; a paid dollar's dot shows frame 8 at +0x7a, an unpaid one
9). They make one focus stop covering all of them (regroup), which works like a slider: left and
right pay a dollar less or more (a click on that dot), up and down leave it, and its hover is the
dot of the wage paid now, so the status line says it. A does nothing there.

A move must also be a real step in its direction: a control less than a quarter of the focused
one's size ahead is not above, below or beside it (a row of slightly uneven worker slots no
longer sends down to the next slot).

## Outlines in a picture's shape

A button or picture (kind 1 or 4) draws its image (+0x66), the entry its frame (+0x7a) picks
(0x502660; 0x4eb330 sizes the control by that entry's bounds), that entry's first level of
sprites. When those sprites make up the control's size and leave more than an eighth of its box
clear (the almanac's slanted Exit tab), the focus outline is a ring around their drawn pixels
(res.c's res_sprite_mask decodes each sprite), made once per picture and kept, instead of the
box. Every pointer on the way is checked readable first.
