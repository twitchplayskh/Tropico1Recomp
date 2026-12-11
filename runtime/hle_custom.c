/* Hand-written HLE handlers: imports whose behaviour must differ from a plain host call. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "runtime.h"
#include "hle.h"
#include "vk.h"

#define GUEST_HINSTANCE 0x400000u

static HMODULE res_module(uint32_t hinst) {
    if (hinst == GUEST_HINSTANCE || hinst == 0) return g_resmod;
    return (HMODULE)(uintptr_t)hinst;
}

/* ---------------- resources live in the original EXE, opened as a resource-only module */
void hle_LoadIconA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HICON r = h == GUEST_HINSTANCE ? LoadIconA(g_resmod, (LPCSTR)(uintptr_t)name) : LoadIconA((HINSTANCE)(uintptr_t)h, (LPCSTR)(uintptr_t)name);
    if (!r && h == GUEST_HINSTANCE) r = LoadIconA(NULL, (LPCSTR)IDI_APPLICATION);
    hle_lock();
    HLE_RET(r, 2);
}
void hle_LoadCursorA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HCURSOR r = h == GUEST_HINSTANCE ? LoadCursorA(g_resmod, (LPCSTR)(uintptr_t)name) : LoadCursorA((HINSTANCE)(uintptr_t)h, (LPCSTR)(uintptr_t)name);
    if (!r && h == GUEST_HINSTANCE) r = LoadCursorA(NULL, (LPCSTR)IDC_ARROW);
    hle_lock();
    HLE_RET(r, 2);
}
/* The game builds its mouse cursors from its own art (CreateIconIndirect), and Windows shows
 * such a cursor at its pixel size, which is small on a big screen. Scale it by the screen
 * height: 1 up to 1440 lines, 1.5 at 2160 (TROPICO_CURSOR_SCALE overrides, 1..4). */
static double cursor_scale(void) {
    static double s;
    if (s == 0) {
        const char *e = getenv("TROPICO_CURSOR_SCALE");
        double v = e ? atof(e) : GetSystemMetrics(SM_CYSCREEN) / 1440.0;
        s = v < 1 ? 1 : v > 4 ? 4 : v;
    }
    return s;
}
static HBITMAP scale_bitmap(HBITMAP src, int w, int h, int nw, int nh, int mono) {
    HDC sdc = GetDC(NULL), a = CreateCompatibleDC(sdc), b = CreateCompatibleDC(sdc);
    HBITMAP dst = mono ? CreateBitmap(nw, nh, 1, 1, NULL) : CreateCompatibleBitmap(sdc, nw, nh);
    HGDIOBJ oa = SelectObject(a, src), ob = SelectObject(b, dst);
    BOOL ok = dst && oa && ob;
    if (ok) { SetStretchBltMode(b, COLORONCOLOR); ok = StretchBlt(b, 0, 0, nw, nh, a, 0, 0, w, h, SRCCOPY); }
    if (oa) SelectObject(a, oa);
    if (ob) SelectObject(b, ob);
    DeleteDC(a); DeleteDC(b); ReleaseDC(NULL, sdc);
    if (!ok && dst) { DeleteObject(dst); dst = NULL; }
    return dst;
}
/* A black-and-white cursor (AND mask over XOR mask, no colour bitmap) made smooth at the new
 * size: each new pixel averages the old pixels it covers into a 32-bit colour with alpha
 * (transparent / black / white; the rare inverting pixels count as black). Returns the
 * (empty) mask and the colour bitmap in *col, or NULL. */
static HBITMAP mono_to_argb(const BITMAP *bm, HBITMAP mask, double s, HBITMAP *col) {
    int w = bm->bmWidth, h = bm->bmHeight / 2, wb = bm->bmWidthBytes;
    if (w <= 0 || h <= 0 || wb <= 0) return NULL;
    uint8_t *bits = calloc((size_t)wb, (size_t)h * 2);
    if (!bits || GetBitmapBits(mask, wb * h * 2, bits) != wb * h * 2) { free(bits); return NULL; }
    int nw = (int)(w * s + 0.5), nh = (int)(h * s + 0.5);
    BITMAPINFO bi = {{sizeof(BITMAPINFOHEADER), nw, -nh, 1, 32, BI_RGB}};
    uint32_t *px = NULL;
    HBITMAP c = CreateDIBSection(NULL, &bi, DIB_RGB_COLORS, (void **)&px, NULL, 0);
    int mwb = (nw + 15) / 16 * 2;
    uint8_t *zero = calloc((size_t)mwb, (size_t)nh);
    HBITMAP m = zero ? CreateBitmap(nw, nh, 1, 1, zero) : NULL;
    free(zero);
    if (!c || !m || !px) { if (c) DeleteObject(c); if (m) DeleteObject(m); free(bits); return NULL; }
#define MBIT(x, y) (bits[(y) * wb + (x) / 8] >> (7 - (x) % 8) & 1)
    for (int dy = 0; dy < nh; dy++)
        for (int dx = 0; dx < nw; dx++) {
            double y0 = dy / s, y1 = (dy + 1) / s, x0 = dx / s, x1 = (dx + 1) / s, a = 0, wsum = 0;
            for (int sy = (int)y0; sy < h && sy < y1; sy++) {
                double wy = (y1 < sy + 1 ? y1 : sy + 1) - (y0 > sy ? y0 : sy);
                for (int sx = (int)x0; sx < w && sx < x1; sx++) {
                    double wx = (x1 < sx + 1 ? x1 : sx + 1) - (x0 > sx ? x0 : sx);
                    int and_ = MBIT(sx, sy), xor_ = MBIT(sx, sy + h);
                    if (!and_ || xor_) { a += wx * wy; if (!and_ && xor_) wsum += wx * wy; }
                }
            }
            double area = (x1 - x0) * (y1 - y0);
            int A = (int)(255 * a / area + 0.5), C = a > 0 ? (int)(255 * wsum / a + 0.5) : 0;
            if (A > 255) A = 255;
            if (C > 255) C = 255;
            px[dy * nw + dx] = (uint32_t)A << 24 | (uint32_t)C << 16 | (uint32_t)C << 8 | (uint32_t)C;
        }
#undef MBIT
    free(bits);
    *col = c;
    return m;
}
void hle_CreateIconIndirect(void) {
    ICONINFO ii = *(const ICONINFO *)(uintptr_t)ARG(0);
    static int logged;
    hle_unlock();
    double s = cursor_scale();
    BITMAP bm = {0}, bc = {0};
    HBITMAP m2 = NULL, c2 = NULL;
    if (s > 1.01 && ii.hbmMask && !ii.hbmColor && GetObjectA(ii.hbmMask, sizeof bm, &bm)) {
        m2 = mono_to_argb(&bm, ii.hbmMask, s, &c2);
    } else if (s > 1.01 && ii.hbmMask && GetObjectA(ii.hbmMask, sizeof bm, &bm)) {
        int w = bm.bmWidth, h = bm.bmHeight, nw = (int)(w * s + 0.5), nh = (int)(h * s + 0.5);
        m2 = scale_bitmap(ii.hbmMask, w, h, nw, nh, 1);
        if (m2 && ii.hbmColor && GetObjectA(ii.hbmColor, sizeof bc, &bc)) {
            c2 = scale_bitmap(ii.hbmColor, bc.bmWidth, bc.bmHeight, (int)(bc.bmWidth * s + 0.5), (int)(bc.bmHeight * s + 0.5), 0);
            if (!c2) { DeleteObject(m2); m2 = NULL; }
        }
    }
    ICONINFO n = ii;
    if (m2) {
        n.hbmMask = m2; n.hbmColor = c2;
        n.xHotspot = (DWORD)(ii.xHotspot * s + 0.5); n.yHotspot = (DWORD)(ii.yHotspot * s + 0.5);
    }
    HICON r = CreateIconIndirect(&n);
    if (m2) DeleteObject(m2);
    if (c2) DeleteObject(c2);
    if (logged++ < 8)
        rt_log("cursor: %s %dx%d (%d bpp) hotspot %lu,%lu, scaled %.2f%s\n", ii.fIcon ? "icon" : "cursor",
               (int)bm.bmWidth, (int)bm.bmHeight, (int)bc.bmBitsPixel, ii.xHotspot, ii.yHotspot, m2 ? s : 1.0, r ? "" : " (failed)");
    hle_lock();
    HLE_RET(r, 1);
}
void hle_LoadAcceleratorsA(void) {
    uint32_t h = ARG(0), name = ARG(1);
    hle_unlock();
    HACCEL r = LoadAcceleratorsA(res_module(h), (LPCSTR)(uintptr_t)name);
    hle_lock();
    HLE_RET(r, 2);
}
void hle_LoadStringA(void) {
    uint32_t h = ARG(0), id = ARG(1), buf = ARG(2), n = ARG(3);
    hle_unlock();
    int r = LoadStringA(res_module(h), id, (LPSTR)(uintptr_t)buf, n);
    hle_lock();
    HLE_RET(r, 4);
}

/* ---------------- window class / window: guest WndProc becomes a callback thunk */
void hle_RegisterClassA(void) {
    WNDCLASSA wc = *(WNDCLASSA *)(uintptr_t)ARG(0);
    uint32_t guest_proc = (uint32_t)(uintptr_t)wc.lpfnWndProc;
    wc.lpfnWndProc = (WNDPROC)(uintptr_t)rt_to_host_ptr(guest_proc);
    if ((uint32_t)(uintptr_t)wc.hInstance == GUEST_HINSTANCE) wc.hInstance = GetModuleHandleA(NULL);
    rt_log("RegisterClassA '%s' wndproc %08x\n", HIWORD((uintptr_t)wc.lpszClassName) ? wc.lpszClassName : "#", guest_proc);
    hle_unlock();
    ATOM r = RegisterClassA(&wc);
    hle_lock();
    HLE_RET(r, 1);
}
void hle_CreateWindowExA(void) {
    uint32_t a[12];
    for (int i = 0; i < 12; i++) a[i] = ARG(i);
    if (a[10] == GUEST_HINSTANCE) a[10] = (uint32_t)(uintptr_t)GetModuleHandleA(NULL);
    hle_unlock();
    HWND r = CreateWindowExA(a[0], (LPCSTR)(uintptr_t)a[1], (LPCSTR)(uintptr_t)a[2], a[3], a[4], a[5], a[6], a[7],
                             (HWND)(uintptr_t)a[8], (HMENU)(uintptr_t)a[9], (HINSTANCE)(uintptr_t)a[10], (LPVOID)(uintptr_t)a[11]);
    hle_lock();
    rt_log("CreateWindowExA -> %p (%dx%d style %08x)\n", r, a[6], a[7], a[3]);
    harness_on_window((uint32_t)(uintptr_t)r);
    HLE_RET(r, 12);
}
void hle_SetWindowLongA(void) {
    uint32_t h = ARG(0), idx = ARG(1), v = ARG(2);
    if ((int32_t)idx == GWL_WNDPROC) v = rt_to_host_ptr(v);
    hle_unlock();
    LONG r = SetWindowLongA((HWND)(uintptr_t)h, idx, v);
    hle_lock();
    HLE_RET(r, 3);
}

/* ---------------- input & timing: routed through the scripted test harness */
int ui_hotkey(uint32_t msg, uint32_t vk, int ctrl);   /* uiscale.c */
void adv_tick(int force);                             /* advanced.c */

/* Full screen is a window covering its monitor (no real mode change), so with more than one
 * monitor the pointer could leave it onto the next screen and edge scrolling stopped there.
 * While a window of ours covering a whole monitor is in front, the pointer is kept inside it;
 * released when another window comes to the front (Alt+Tab) or we are windowed. Checked about
 * ten times a second, as Windows drops the clip on focus changes. */
static void cursor_clip_tick(void) {
    static DWORD last; static int clipped;
    DWORD now = GetTickCount();
    if (now - last < 100) return;
    last = now;
    HWND fg = GetForegroundWindow();
    DWORD pid = 0;
    if (fg) GetWindowThreadProcessId(fg, &pid);
    RECT wr; MONITORINFO mi = { sizeof mi };
    int want = fg && pid == GetCurrentProcessId() && !IsIconic(fg) && GetWindowRect(fg, &wr) &&
               GetMonitorInfoA(MonitorFromWindow(fg, MONITOR_DEFAULTTONEAREST), &mi) &&
               wr.left <= mi.rcMonitor.left && wr.top <= mi.rcMonitor.top &&
               wr.right >= mi.rcMonitor.right && wr.bottom >= mi.rcMonitor.bottom &&
               GetSystemMetrics(SM_CMONITORS) > 1;
    if (want) {
        RECT cur;
        if (!clipped || !GetClipCursor(&cur) || !EqualRect(&cur, &mi.rcMonitor)) {
            ClipCursor(&mi.rcMonitor);
            if (!clipped) rt_log("cursor: kept on the game's monitor\n");
            clipped = 1;
        }
    } else if (clipped) {
        ClipCursor(NULL); clipped = 0;
    }
}

void pad_tick(void);                                   /* pad.c: the controller */
int pad_take_msg(void *msg, uint32_t fmin, uint32_t fmax, uint32_t remove);
int pad_note_input(uint32_t msg, uint32_t wparam, uint32_t lparam);
int harness_stalled(void);
void hle_PeekMessageA(void) {
    uint32_t msg = ARG(0), hwnd = ARG(1), fmin = ARG(2), fmax = ARG(3), rem = ARG(4);
    int handled = 0;
    pad_tick();                 /* with the guest lock held: it may call the engine's hover methods */
    if (pad_take_msg((void *)(uintptr_t)msg, fmin, fmax, rem)) { HLE_RET(1, 5); return; }
    hle_unlock();
    int r = harness_peek_message((void *)(uintptr_t)msg, hwnd, fmin, fmax, rem, &handled);
    if (!handled) {
        cursor_clip_tick();
        adv_tick(0);            /* advanced.c: mute in background */
        MSG *m = (MSG *)(uintptr_t)msg;
        r = PeekMessageA(m, (HWND)(uintptr_t)hwnd, fmin, fmax, rem);
        /* real mouse input while the image is scaled: client coords -> game coords */
        if (r && ps_is_active() && m->message >= WM_MOUSEFIRST && m->message <= WM_MOUSELAST && m->message != WM_MOUSEWHEEL) {
            int32_t x = (int16_t)LOWORD(m->lParam), y = (int16_t)HIWORD(m->lParam);
            ps_map_point(&x, &y);
            m->lParam = MAKELPARAM(x, y);
        }
        /* interface size hotkeys (uiscale.c): the game does not see them */
        if (r && (rem & PM_REMOVE) && ui_hotkey(m->message, (uint32_t)m->wParam, GetKeyState(VK_CONTROL) < 0))
            m->message = WM_NULL;
    }
    /* WM_PAINT stays in the queue until the window is validated, and the game's paint
     * handler (0x52cab0, from the window procedure 0x516c90) has early exits with no
     * BeginPaint/EndPaint: minimised, no DirectDraw surfaces yet, a paint already
     * running. After anything that repaints the window (restore from minimised, an
     * overlay, Alt+Tab) its message loop 0x516ff0 got WM_PAINT for ever and the game
     * froze, using one core. The game still gets this WM_PAINT; it cannot repeat. */
    { MSG *m = (MSG *)(uintptr_t)msg; if (r && m->message == WM_PAINT && (rem & PM_REMOVE) && m->hwnd) ValidateRect(m->hwnd, NULL); }
    if (r && harness_stalled()) {        /* what keeps the game's message loop busy (harness.c) */
        static int nlog; MSG *m = (MSG *)(uintptr_t)msg;
        if (nlog++ < 40) rt_log("stall: message %04x wparam %08x lparam %08x hwnd %p remove %u\n", m->message, (unsigned)m->wParam, (unsigned)m->lParam, m->hwnd, rem);
    }
    /* real (or scripted) mouse and keyboard use hands the game back to them (pad.c) */
    /* (and R turns the building in hand: the game does not see it then) */
    if (r && (rem & PM_REMOVE)) {
        MSG *m = (MSG *)(uintptr_t)msg;
        if (pad_note_input(m->message, (uint32_t)m->wParam, (uint32_t)m->lParam)) m->message = WM_NULL;
    }
    hle_lock();
    HLE_RET(r, 5);
}
void hle_GetCursorPos(void) {
    POINT *p = (POINT *)(uintptr_t)ARG(0);
    int32_t x, y;
    int r;
    int pad_cursor(int32_t *x, int32_t *y);        /* pad.c: the controller's island cursor */
    if (pad_cursor(&x, &y)) { p->x = x; p->y = y; r = 1; }
    else if (harness_cursor_pos(&x, &y)) { p->x = x; p->y = y; r = 1; }
    else { hle_unlock(); r = GetCursorPos(p); hle_lock(); if (r) { int32_t x = p->x, y = p->y; ps_map_point(&x, &y); p->x = x; p->y = y; } }
    HLE_RET(r, 1);
}
/* SetCursor: the controller draws the game's cursor itself while it drives the island (pad.c),
 * so it keeps the shape the game asks for and hides the system's meanwhile */
uint32_t pad_set_cursor(uint32_t h, int *hide);
void hle_SetCursor(void) {
    uint32_t h = ARG(0);
    int hide = 0;
    uint32_t prev = pad_set_cursor(h, &hide);
    hle_unlock();
    HCURSOR old = SetCursor(hide ? NULL : (HCURSOR)(uintptr_t)h);
    hle_lock();
    HLE_RET(prev ? prev : (uint32_t)(uintptr_t)old, 1);
}
void hle_GetKeyboardState(void) {
    uint8_t *k = (uint8_t *)(uintptr_t)ARG(0);
    int r;
    if (harness_keyboard_state(k)) r = 1;
    else { hle_unlock(); r = GetKeyboardState(k); hle_lock(); }
    HLE_RET(r, 1);
}
void hle_GetTickCount(void) { HLE_RET(harness_tick_count(), 0); }
void hle_Sleep(void) {
    uint32_t ms = ARG(0);
    hle_unlock(); harness_sleep(ms); hle_lock();
    HLE_RET(0, 1);
}

/* ---------------- process / module identity */
void hle_GetModuleHandleA(void) {
    uint32_t name = ARG(0);
    uint32_t r;
    if (!name) r = GUEST_HINSTANCE;
    else { hle_unlock(); r = (uint32_t)(uintptr_t)GetModuleHandleA((LPCSTR)(uintptr_t)name); hle_lock(); }
    HLE_RET(r, 1);
}
void hle_GetModuleFileNameA(void) {
    uint32_t h = ARG(0), buf = ARG(1), n = ARG(2);
    uint32_t r;
    if (h == 0 || h == GUEST_HINSTANCE) {
        r = (uint32_t)strlen(g_game_exe);
        if (r >= n) r = n - 1;
        memcpy((void *)(uintptr_t)buf, g_game_exe, r); ((char *)(uintptr_t)buf)[r] = 0;
    } else {
        hle_unlock(); r = GetModuleFileNameA((HMODULE)(uintptr_t)h, (LPSTR)(uintptr_t)buf, n); hle_lock();
    }
    HLE_RET(r, 3);
}
/* the Vulkan renderer hands out its own DirectDraw entry points (vk_ddraw.c) */
void hle_GetProcAddress(void) {
    HMODULE m = (HMODULE)(uintptr_t)ARG(0);
    const char *name = (const char *)(uintptr_t)ARG(1);
    uint32_t r = vk_proc(name);
    if (!r) { hle_unlock(); r = (uint32_t)(uintptr_t)GetProcAddress(m, name); hle_lock(); }
    HLE_RET(r, 2);
}
void hle_LoadLibraryA(void) {
    const char *name = (const char *)(uintptr_t)ARG(0);
    hle_unlock();
    HMODULE r = LoadLibraryA(name);
    hle_lock();
    rt_log("LoadLibraryA(%s) -> %p\n", name, r);
    HLE_RET(r, 1);
}
void hle_GlobalMemoryStatus(void) {
    MEMORYSTATUS *m = (MEMORYSTATUS *)(uintptr_t)ARG(0);
    hle_unlock(); GlobalMemoryStatus(m); hle_lock();
    /* 2001-era code treats these as signed; clamp like the compatibility shims do */
    if (m->dwTotalPhys > 0x7fffffffu) m->dwTotalPhys = 0x7fffffffu;
    if (m->dwAvailPhys > 0x7fffffffu) m->dwAvailPhys = 0x7fffffffu;
    if (m->dwTotalVirtual > 0x7fffffffu) m->dwTotalVirtual = 0x7fffffffu;
    if (m->dwAvailVirtual > 0x7fffffffu) m->dwAvailVirtual = 0x7fffffffu;
    if (m->dwTotalPageFile > 0x7fffffffu) m->dwTotalPageFile = 0x7fffffffu;
    if (m->dwAvailPageFile > 0x7fffffffu) m->dwAvailPageFile = 0x7fffffffu;
    HLE_RET(0, 1);
}
static void do_exit(uint32_t code) {
    rt_log("guest exit(%u)\n", code);
    { uint32_t sp = g_cpu.ESP; rt_log("exit stack:");
      for (int i = 0; i < 256; i++) { uint32_t v = M32(sp + 4 * i); if (v >= 0x401000 && v < 0x580000) rt_log(" %08x", v); }
      rt_log("\n"); }
    rt_prof_dump();
    extern void harness_shutdown(void);
    harness_shutdown();
    ExitProcess(code);
}
void hle_ExitProcess(void) { do_exit(ARG(0)); }
void hle_TerminateProcess(void) {
    uint32_t h = ARG(0), code = ARG(1);
    if (h == (uint32_t)(uintptr_t)GetCurrentProcess()) do_exit(code);
    hle_unlock(); BOOL r = TerminateProcess((HANDLE)(uintptr_t)h, code); hle_lock();
    HLE_RET(r, 2);
}
void hle_FatalAppExitA(void) { rt_fatal("FatalAppExitA: %s", (const char *)(uintptr_t)ARG(1)); }
void hle_MessageBoxA(void) {
    const char *text = (const char *)(uintptr_t)ARG(1), *cap = (const char *)(uintptr_t)ARG(2);
    rt_log("MessageBoxA [%s] %s\n", cap ? cap : "", text ? text : "");
    uint32_t r = IDOK;
    if (!getenv("TROPICO_NOMSGBOX")) {
        hle_unlock(); r = MessageBoxA((HWND)(uintptr_t)ARG(0), text, cap, ARG(3)); hle_lock();
    }
    HLE_RET(r, 4);
}
void hle_SetConsoleCtrlHandler(void) { HLE_RET(1, 2); }
void hle_UnhandledExceptionFilter(void) {
    rt_log("guest UnhandledExceptionFilter called\n");
    HLE_RET(1, 1);
}

/* ---------------- structured exceptions: the guest never takes host exceptions; a guest-raised
 * exception (C++ throw / RaiseException) is reported instead of being dispatched */
void hle_RaiseException(void) {
    rt_fatal("guest RaiseException code=%08x flags=%08x nargs=%u", ARG(0), ARG(1), ARG(2));
}
void hle_RtlUnwind(void) {
    rt_fatal("guest RtlUnwind frame=%08x target=%08x", ARG(0), ARG(1));
}

/* Bink pacing. Live play (and TROPICO_REALTIME runs): Bink's own BinkWait.
 * Virtual-clock scripted runs: BinkWait answers from the VSync clock instead, at the
 * video's native frame rate (BINK.FrameRate / FrameRateDiv at +0x14 / +0x18), so videos
 * play at their real speed relative to game time and the run stays deterministic. Those
 * runs open videos with BINKPRELOADALL so decoding never waits on Bink's file reader
 * (otherwise BinkDoFrame can crash when decoding outruns it). */
#include "vsync.h"
typedef struct { uint32_t bink, period_us; uint64_t due_us; uint32_t shown; } bink_pace;
static bink_pace bpace[8];
static bink_pace *bink_find(uint32_t b) {
    for (int i = 0; i < 8; i++) if (bpace[i].bink == b) return &bpace[i];
    return NULL;
}
void hle_BinkWait(void) {
    static int idx = -1;
    if (idx < 0) idx = hle_index("_BinkWait@4");
    uint32_t bink = ARG(0), r = 0;
    bink_pace *bp = bink_find(bink);
    if (!harness_virtual_clock()) {
        hle_unlock();
        r = ((uint32_t (__stdcall *)(uint32_t))(uintptr_t)hle_real[idx])(bink);
        hle_lock();
    } else if (bp) {
        uint64_t now = (uint64_t)vsync_ms() * 1000;
        if (!bp->due_us) bp->due_us = now;
        if (now < bp->due_us) r = 1;
        else { bp->due_us += bp->period_us; if (bp->due_us < now) bp->due_us = now; }
    }
    if (!r && bp && ++bp->shown % 256 == 0) {
        static LARGE_INTEGER t0; LARGE_INTEGER t, f;
        QueryPerformanceCounter(&t); QueryPerformanceFrequency(&f);
        if (t0.QuadPart) rt_log("bink %08x: %u frames shown, %.2f per real second, clock %u ms\n", bink, bp->shown,
                                256.0 * f.QuadPart / (t.QuadPart - t0.QuadPart), vsync_ms());
        t0 = t;
    }
    HLE_RET(r, 1);
}
void hle_BinkOpen(void) {
    static int idx = -1;
    if (idx < 0) idx = hle_index("_BinkOpen@8");
    uint32_t name = ARG(0), flags = ARG(1);
    if (harness_virtual_clock()) flags |= 0x2000;   /* BINKPRELOADALL */
    hle_unlock();
    uint32_t r = ((uint32_t (__stdcall *)(uint32_t, uint32_t))(uintptr_t)hle_real[idx])(name, flags);
    hle_lock();
    if (r) {
        uint32_t w = M32(r), h = M32(r + 4), n = M32(r + 8), fr = M32(r + 0x14), fd = M32(r + 0x18);
        rt_log("BinkOpen(%s) -> %ux%u, %u frames, %u/%u fps\n", (const char *)(uintptr_t)name, w, h, n, fr, fd);
        bink_pace *bp = bink_find(r);
        for (int i = 0; !bp && i < 8; i++) if (!bpace[i].bink) bp = &bpace[i];
        if (!bp) { memmove(bpace, bpace + 1, 7 * sizeof *bpace); bp = &bpace[7]; }
        memset(bp, 0, sizeof *bp);
        bp->bink = r;
        bp->period_us = fr ? (uint32_t)(1000000ull * (fd ? fd : 1) / fr) : 66667;
        void audio_bink_open(uint32_t b); audio_bink_open(r);   /* cutscene volume (audio.c) */
    }
    HLE_RET(r, 2);
}
void hle_EndPaint(void) {
    uint32_t hwnd = ARG(0), ps = ARG(1);
    hle_unlock();
    int r = EndPaint((HWND)(uintptr_t)hwnd, (PAINTSTRUCT *)(uintptr_t)ps);
    harness_frame();
    hle_lock();
    HLE_RET(r, 2);
}
