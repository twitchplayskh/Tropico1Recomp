/* The game window losing and regaining the screen: Alt+Tab, minimise, screenshot tools.
 *
 * The game's WM_PAINT handler 0x52cab0 sets a "paint in progress" flag [0x61c7f4] and calls
 * BeginPaint, then clips the paint rectangle to the display mode. When nothing is left
 * (the window minimised: a 0x0 client; or the repainted part lies outside the mode, which
 * the window covering the whole monitor makes easy: anything right of x 640 in the 640x480
 * menus) it jumps from 0x52cdd0/0x52cdd8 straight to its epilogue 0x52d0d8, past both
 * EndPaint and the flag's decrement at 0x52d0d2. The flag then stays set for the rest of
 * the session, and:
 *   - every later WM_PAINT returns at 0x52cb1f without BeginPaint, so Windows sends it again
 *     for ever and the message loop 0x516ff0 never returns: the picture freezes while the
 *     game spins one core;
 *   - the next display (re)initialisation 0x52e480 (menus -> island, a resolution or
 *     renderer change) returns at once, no surfaces are made, the screen pointer [0x60c191]
 *     stays 0, and the first screen clear 0x4ffdd0 writes to address 0: a crash.
 * The hook at the epilogue does what the jump skipped. On the normal path the flag is
 * already back to 0 there (a second paint cannot start while it is set), so a flag still set
 * at 0x52d0d8 means the early jump: EndPaint with the handler's PAINTSTRUCT ([ESP+0x4c]) and
 * window ([ESP+0x28]), as 0x52d0c2 does, and the flag cleared. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include "runtime.h"

void hook_52d0d8(rt_cpu *cpu) {
    if (!M32(0x61c7f4)) return;
    static int logged;
    if (logged++ < 3) rt_log("window: paint with nothing to draw: EndPaint and the paint flag restored (game bug at 0x52cdd0)\n");
    EndPaint((HWND)(uintptr_t)M32(cpu->ESP + 0x28), (PAINTSTRUCT *)(uintptr_t)(cpu->ESP + 0x4c));
    W32(0x61c7f4, M32(0x61c7f4) - 1);
}
