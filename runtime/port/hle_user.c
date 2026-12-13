/* Port HLE: the game's USER32 and GDI32 imports. One window (the game's), a message queue fed
 * by the platform's input events, WM_PAINT emulation, and the little GDI the game touches. */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include "runtime.h"
#include "hle.h"
#include "vk.h"
#include "plat.h"
#include "port.h"

#define GSTR(n) ((const char *)(uintptr_t)ARG(n))
#define GP(n) ((void *)(uintptr_t)ARG(n))
#define HWND_MAIN 0x00010010u
#define HDC_MAIN  0x00020010u
#define GWL_WNDPROC (-4)
#define GWL_USERDATA (-21)

static uint32_t wndproc, userdata, window;   /* the game's window procedure and window */
static int invalid, shown, active = 1, show_cursor_count;
static uint8_t keys[256];
static int mouse_x, mouse_y;                  /* window pixels */
static uint32_t cursor, capture;

typedef struct { uint32_t hwnd, msg, wp, lp, time, x, y; } gmsg;
#define QN 512
static gmsg q[QN]; static int qh, qt;

void port_mouse(int *x, int *y) { *x = mouse_x; *y = mouse_y; }
int port_key_down(int vk) { return vk >= 0 && vk < 256 && (keys[vk] & 0x80); }

void touch_unview(int32_t *x, int32_t *y);
static void game_point(int *x, int *y) {
    int32_t gx = *x, gy = *y;
    touch_unview(&gx, &gy);
    ps_map_point(&gx, &gy);
    *x = gx; *y = gy;
}

void port_post(uint32_t msg, uint32_t wp, uint32_t lp) {
    int n = (qt + 1) % QN;
    if (n == qh) return;                       /* full: drop */
    int x = mouse_x, y = mouse_y; game_point(&x, &y);
    q[qt] = (gmsg){ window ? window : HWND_MAIN, msg, wp, lp, harness_tick_count(), (uint32_t)x, (uint32_t)y };
    qt = n;
}

static uint32_t send(uint32_t msg, uint32_t wp, uint32_t lp) {
    if (!wndproc) return 0;
    uint32_t a[4] = { window ? window : HWND_MAIN, msg, wp, lp };
    return rt_call_guest(wndproc, a, 4);
}

static uint32_t mk_buttons(void) {
    return (keys[VK_LBUTTON] & 0x80 ? MK_LBUTTON : 0) | (keys[VK_RBUTTON] & 0x80 ? MK_RBUTTON : 0) |
           (keys[VK_MBUTTON] & 0x80 ? MK_MBUTTON : 0) | (keys[VK_SHIFT] & 0x80 ? MK_SHIFT : 0) |
           (keys[VK_CONTROL] & 0x80 ? MK_CONTROL : 0);
}
static uint32_t mouse_lp(void) { int x = mouse_x, y = mouse_y; game_point(&x, &y); return (uint32_t)MAKELONG(x, y); }

void touch_event(const plat_event_t *e);       /* touch.c: touch controls -> mouse */
void touch_tick(void);
void miles_service(void);
void touch_escape(void);

/* a mouse event in window pixels (also used by touch.c) */
void port_mouse_event(int type, int x, int y, int button) {
    mouse_x = x; mouse_y = y;
    static const uint32_t down[3] = { WM_LBUTTONDOWN, WM_RBUTTONDOWN, WM_MBUTTONDOWN };
    static const uint32_t up[3] = { WM_LBUTTONUP, WM_RBUTTONUP, WM_MBUTTONUP };
    static const int vk[3] = { VK_LBUTTON, VK_RBUTTON, VK_MBUTTON };
    if (type == PE_MOUSE_DOWN && button >= 0 && button < 3) { keys[vk[button]] = 0x80; port_post(down[button], mk_buttons(), mouse_lp()); }
    else if (type == PE_MOUSE_UP && button >= 0 && button < 3) { keys[vk[button]] = 0; port_post(up[button], mk_buttons(), mouse_lp()); }
    else port_post(WM_MOUSEMOVE, mk_buttons(), mouse_lp());
}

int ui_hotkey(uint32_t msg, uint32_t vk, int ctrl);   /* uiscale.c */
void adv_tick(int force);                             /* advanced.c */

void port_input_pump(void) {
    plat_pump();
    plat_event_t e;
    while (plat_poll(&e)) {
        switch (e.type) {
        case PE_MOUSE_MOVE: case PE_MOUSE_DOWN: case PE_MOUSE_UP:
            port_mouse_event(e.type, e.x, e.y, e.button); break;
        case PE_WHEEL:
            port_post(WM_MOUSEWHEEL, mk_buttons() | ((uint32_t)(e.button * 120) << 16), mouse_lp()); break;
        case PE_KEY_DOWN:
            if (e.key > 0 && e.key < 256) {
                uint32_t rep = (keys[e.key] & 0x80) ? 0x40000001u : 1u;
                keys[e.key] = 0x80;
                if (e.key == VK_ESCAPE) touch_escape();
                if (!ui_hotkey(WM_KEYDOWN, (uint32_t)e.key, (keys[VK_CONTROL] & 0x80) != 0))
                    port_post(e.key == VK_MENU || e.key == VK_F10 ? WM_SYSKEYDOWN : WM_KEYDOWN, (uint32_t)e.key, rep);
            }
            break;
        case PE_KEY_UP:
            if (e.key > 0 && e.key < 256) {
                keys[e.key] = 0;
                port_post(e.key == VK_MENU || e.key == VK_F10 ? WM_SYSKEYUP : WM_KEYUP, (uint32_t)e.key, 0xC0000001u);
            }
            break;
        case PE_CHAR: port_post(WM_CHAR, (uint32_t)e.key, 1); break;
        case PE_TEXT: {                            /* the phone's text box: entered or cancelled */
            void touch_text_commit(const char *s);
            char b[256];
            int ok = plat_take_text(b, sizeof b);
            touch_text_commit(ok ? b : NULL);
            break;
        }
        case PE_TOUCH_DOWN: case PE_TOUCH_MOVE: case PE_TOUCH_UP: touch_event(&e); break;
        case PE_FOCUS:
            active = e.x != 0;
            port_post(WM_ACTIVATEAPP, (uint32_t)active, 0);
            port_post(WM_ACTIVATE, (uint32_t)active, 0);
            invalid = 1;
            break;
        case PE_QUIT: port_post(WM_CLOSE, 0, 0); break;
        case PE_RESIZE: invalid = 1; break;
        }
    }
    adv_tick(0);
}

/* ------------------------------------------------------------------ window */
void hle_RegisterClassA(void) {
    uint32_t wc = ARG(0);
    wndproc = M32(wc + 4);
    rt_log("RegisterClassA wndproc %08x\n", wndproc);
    HLE_RET(0xC001u, 1);
}
void hle_CreateWindowExA(void) {
    window = HWND_MAIN;
    cw_main_hwnd = (HWND)(uintptr_t)HWND_MAIN;
    SetWindowLongA(cw_main_hwnd, GWL_STYLE, (LONG)ARG(3));
    SetWindowLongA(cw_main_hwnd, GWL_EXSTYLE, (LONG)ARG(0));
    rt_log("CreateWindowExA -> %x (%dx%d style %08x)\n", window, ARG(6), ARG(7), ARG(3));
    /* CREATESTRUCTA for WM_NCCREATE / WM_CREATE */
    uint32_t cs = LO32(lo_calloc(1, 48));
    W32(cs + 0, ARG(11)); W32(cs + 4, ARG(10)); W32(cs + 8, ARG(9)); W32(cs + 12, ARG(8));
    W32(cs + 16, ARG(7)); W32(cs + 20, ARG(6)); W32(cs + 24, ARG(5)); W32(cs + 28, ARG(4));
    W32(cs + 32, ARG(3)); W32(cs + 36, ARG(2)); W32(cs + 40, ARG(1)); W32(cs + 44, ARG(0));
    send(0x0081 /* WM_NCCREATE */, 0, cs);
    send(0x0001 /* WM_CREATE */, 0, cs);
    harness_on_window(window);
    if (ARG(3) & WS_VISIBLE) { shown = 1; invalid = 1; }
    HLE_RET(window, 12);
}
void hle_ShowWindow(void) {
    int was = shown;
    if (!shown) {
        shown = 1;
        int w, h; plat_window_size(&w, &h);
        send(0x0018 /* WM_SHOWWINDOW */, 1, 0);
        send(WM_ACTIVATEAPP, 1, 0);
        send(WM_ACTIVATE, 1, 0);
        send(WM_SETFOCUS, 0, 0);
        send(WM_SIZE, 0, (uint32_t)MAKELONG(w, h));
        invalid = 1;
    }
    HLE_RET(was, 2);
}
void hle_UpdateWindow(void) { if (invalid) { send(WM_PAINT, 0, 0); } HLE_RET(1, 1); }
void hle_InvalidateRect(void) { invalid = 1; HLE_RET(1, 3); }
void hle_BeginPaint(void) {
    uint32_t ps = ARG(1);
    memset(GP(1), 0, 64);
    int w, h; plat_window_size(&w, &h);
    W32(ps, HDC_MAIN); W32(ps + 16, (uint32_t)w); W32(ps + 20, (uint32_t)h);
    invalid = 0;
    HLE_RET(HDC_MAIN, 2);
}
void hle_EndPaint(void) { harness_frame(); HLE_RET(1, 2); }
/* window.c's hook: EndPaint for the game's paint handler that skipped it (see window.c) */
void hook_52d0d8(rt_cpu *cpu) {
    (void)cpu;
    if (!M32(0x61c7f4)) return;
    W32(0x61c7f4, M32(0x61c7f4) - 1);
}
void hle_DestroyWindow(void) { send(WM_DESTROY, 0, 0); HLE_RET(1, 1); }
void hle_DefWindowProcA(void) {
    uint32_t msg = ARG(1), r = 0;
    switch (msg) {
    case 0x0081: r = 1; break;                 /* WM_NCCREATE */
    case 0x0014: r = 1; break;                 /* WM_ERASEBKGND */
    case WM_CLOSE: send(WM_DESTROY, 0, 0); break;
    case WM_PAINT: invalid = 0; break;
    }
    HLE_RET(r, 4);
}
void hle_GetWindowLongA(void) {
    int32_t i = (int32_t)ARG(1);
    uint32_t r = i == GWL_WNDPROC ? wndproc : i == GWL_USERDATA ? userdata : (uint32_t)GetWindowLongA(cw_main_hwnd, i);
    HLE_RET(r, 2);
}
void hle_SetWindowLongA(void) {
    int32_t i = (int32_t)ARG(1); uint32_t v = ARG(2), r;
    if (i == GWL_WNDPROC) { r = wndproc; wndproc = v; }
    else if (i == GWL_USERDATA) { r = userdata; userdata = v; }
    else r = (uint32_t)SetWindowLongA(cw_main_hwnd, i, (LONG)v);
    HLE_RET(r, 3);
}
void hle_SetWindowPos(void) { invalid = 1; HLE_RET(1, 7); }
void hle_AdjustWindowRect(void) { HLE_RET(1, 3); }
void hle_AdjustWindowRectEx(void) { HLE_RET(1, 4); }
static void client_rect(uint32_t r) {
    int w, h; plat_window_size(&w, &h);
    W32(r, 0); W32(r + 4, 0); W32(r + 8, (uint32_t)w); W32(r + 12, (uint32_t)h);
}
void hle_GetClientRect(void) { client_rect(ARG(1)); HLE_RET(1, 2); }
void hle_GetWindowRect(void) { client_rect(ARG(1)); HLE_RET(1, 2); }
void hle_ClientToScreen(void) { HLE_RET(1, 2); }
void hle_ScreenToClient(void) { HLE_RET(1, 2); }
void hle_OffsetRect(void) {
    uint32_t r = ARG(0); int32_t dx = (int32_t)ARG(1), dy = (int32_t)ARG(2);
    W32(r, M32(r) + dx); W32(r + 8, M32(r + 8) + dx); W32(r + 4, M32(r + 4) + dy); W32(r + 12, M32(r + 12) + dy);
    HLE_RET(1, 3);
}
void hle_SetRect(void) { uint32_t r = ARG(0); for (int i = 0; i < 4; i++) W32(r + 4u * i, ARG(1 + i)); HLE_RET(1, 5); }
void hle_FillRect(void) { HLE_RET(1, 3); }
void hle_GetForegroundWindow(void) { HLE_RET(plat_focused() && active ? window : 0u, 0); }
void hle_CheckMenuItem(void) { HLE_RET(0, 3); }
void hle_EnableMenuItem(void) { HLE_RET(0, 3); }
void hle_SetMenu(void) { HLE_RET(1, 2); }
void hle_DrawMenuBar(void) { HLE_RET(1, 1); }
void hle_MessageBoxA(void) {
    rt_log("MessageBoxA: %s: %s\n", ARG(2) ? GSTR(2) : "", ARG(1) ? GSTR(1) : "");
    HLE_RET(1, 4);                              /* IDOK */
}

/* ------------------------------------------------------------------ messages */
static int matches(const gmsg *m, uint32_t fmin, uint32_t fmax) {
    return (!fmin && !fmax) || (m->msg >= fmin && m->msg <= fmax);
}
static void put_msg(uint32_t dst, const gmsg *m) {
    W32(dst, m->hwnd); W32(dst + 4, m->msg); W32(dst + 8, m->wp); W32(dst + 12, m->lp);
    W32(dst + 16, m->time); W32(dst + 20, m->x); W32(dst + 24, m->y);
}
void hle_PeekMessageA(void) {
    uint32_t msg = ARG(0), fmin = ARG(2), fmax = ARG(3), rem = ARG(4);
    hle_unlock();
    port_input_pump();
    hle_lock();
    touch_tick();
    miles_service();
    {
        /* the game's text entry (0x503760) pumps messages through 0x516ff0 */
        uint32_t from = M32(g_cpu.ESP); int text = 0;
        if (from == 0x517062 || from == 0x51701d)
            for (int i = 1; i < 24 && !text; i++) text = M32(g_cpu.ESP + 4 * i) == 0x5039fa;
        void touch_text_loop(int active); touch_text_loop(text);
        void harness_idle(uint32_t from); harness_idle(from);
    }
    for (int i = qh; i != qt; i = (i + 1) % QN) {
        if (!matches(&q[i], fmin, fmax)) continue;
        put_msg(msg, &q[i]);
        if (rem & PM_REMOVE) {               /* close the gap */
            for (int j = i; j != qh; ) { int p = (j - 1 + QN) % QN; q[j] = q[p]; j = p; }
            qh = (qh + 1) % QN;
        }
        HLE_RET(1, 5); return;
    }
    if (invalid && shown && matches(&(gmsg){ .msg = WM_PAINT }, fmin, fmax)) {
        gmsg m = { window, WM_PAINT, 0, 0, harness_tick_count(), 0, 0 };
        put_msg(msg, &m);
        if (rem & PM_REMOVE) invalid = 0;   /* (window.c / hle_custom.c: a WM_PAINT never repeats) */
        HLE_RET(1, 5); return;
    }
    HLE_RET(0, 5);
}
void hle_PostMessageA(void) { port_post(ARG(1), ARG(2), ARG(3)); HLE_RET(1, 4); }
static uint32_t wm_base = 0xC100;
void hle_RegisterWindowMessageA(void) { HLE_RET(wm_base++, 1); }
void hle_TranslateAcceleratorA(void) { HLE_RET(0, 3); }
void hle_LoadAcceleratorsA(void) { HLE_RET(0x00030010u, 2); }
static int vk_char(uint32_t vk, int shift) {
    if (vk >= 'A' && vk <= 'Z') return shift ? (int)vk : (int)vk + 32;
    if (vk >= '0' && vk <= '9') return shift ? ")!@#$%^&*("[vk - '0'] : (int)vk;
    switch (vk) {
    case VK_SPACE: return ' '; case VK_RETURN: return '\r'; case VK_BACK: return 8; case VK_ESCAPE: return 27; case VK_TAB: return 9;
    case 0xBA: return shift ? ':' : ';'; case VK_OEM_PLUS: return shift ? '+' : '='; case 0xBC: return shift ? '<' : ',';
    case VK_OEM_MINUS: return shift ? '_' : '-'; case 0xBE: return shift ? '>' : '.'; case 0xBF: return shift ? '?' : '/';
    case 0xC0: return shift ? '~' : '`'; case 0xDB: return shift ? '{' : '['; case 0xDC: return shift ? '|' : '\\';
    case 0xDD: return shift ? '}' : ']'; case 0xDE: return shift ? '"' : '\'';
    }
    return 0;
}
/* Characters typed as a whole (the phone's text box, touch.c): each is a key press whose
 * character ToAscii gives out in turn, whatever the key, so letters with accents get through
 * the game's text entry, which reads keys, not WM_CHAR */
static struct { uint8_t vk, ch; } typed[256];
static unsigned typed_head, typed_tail;
void port_type_char(uint8_t ch) {
    uint8_t vk = ch >= 'a' && ch <= 'z' ? (uint8_t)(ch - 32) : (ch >= 'A' && ch <= 'Z') || (ch >= '0' && ch <= '9') ? ch :
                 ch == ' ' ? VK_SPACE : ch == '-' || ch == '_' ? VK_OEM_MINUS : ch == '.' ? 0xBE : ch == ',' ? 0xBC : 'A';
    if (typed_tail - typed_head >= 256) return;
    typed[typed_tail % 256].vk = vk; typed[typed_tail % 256].ch = ch; typed_tail++;
    port_post(WM_KEYDOWN, vk, 1); port_post(WM_KEYUP, vk, 0xC0000001u);
}
static uint8_t typed_vk, typed_ch;                 /* the key press being handled, from the queue */
static int typed_char(uint32_t vk, int next) {     /* next: a new key press (TranslateMessage) */
    if (next) {
        typed_vk = typed_ch = 0;
        if (typed_head != typed_tail && typed[typed_head % 256].vk == vk) {
            typed_vk = typed[typed_head % 256].vk; typed_ch = typed[typed_head % 256].ch; typed_head++;
        }
    }
    return typed_vk && typed_vk == vk ? typed_ch : 0;   /* the game asks ToAscii twice a key */
}
void hle_TranslateMessage(void) {
    uint32_t m = ARG(0);
    uint32_t msg = M32(m + 4), vk = M32(m + 8);
    if (msg == WM_KEYDOWN) {
        int c = typed_char(vk, 1);
        if (!c) c = vk_char(vk, (keys[VK_SHIFT] & 0x80) != 0);
        if (c) { port_post(WM_CHAR, (uint32_t)c, M32(m + 12)); HLE_RET(1, 1); return; }
    }
    HLE_RET(0, 1);
}
void hle_DispatchMessageA(void) {
    uint32_t m = ARG(0);
    uint32_t a[4] = { M32(m), M32(m + 4), M32(m + 8), M32(m + 12) };
    uint32_t r = wndproc ? rt_call_guest(wndproc, a, 4) : 0;
    HLE_RET(r, 1);
}

/* ------------------------------------------------------------------ input state */
void hle_GetCursorPos(void) {
    int x = mouse_x, y = mouse_y; game_point(&x, &y);
    W32(ARG(0), (uint32_t)x); W32(ARG(0) + 4, (uint32_t)y);
    HLE_RET(1, 1);
}
void hle_GetKeyboardState(void) { memcpy(GP(0), keys, 256); HLE_RET(1, 1); }
void hle_ToAscii(void) {
    int c = typed_char(ARG(0), 0);
    if (!c) c = vk_char(ARG(0), ARG(2) && (M8(ARG(2) + VK_SHIFT) & 0x80));
    if (c) { W16(ARG(3), (uint16_t)c); HLE_RET(1, 5); return; }
    HLE_RET(0, 5);
}
void hle_SetCapture(void) { uint32_t o = capture; capture = ARG(0); HLE_RET(o, 1); }
void hle_ReleaseCapture(void) { capture = 0; HLE_RET(1, 0); }
void hle_ShowCursor(void) { show_cursor_count += ARG(0) ? 1 : -1; HLE_RET((uint32_t)show_cursor_count, 1); }
void hle_SetCursor(void) { uint32_t o = cursor; cursor = ARG(0); HLE_RET(o, 1); }
void hle_LoadCursorA(void) { HLE_RET(0x00040000u | (ARG(1) & 0xffff), 2); }
void hle_LoadIconA(void) { HLE_RET(0x00050000u | (ARG(1) & 0xffff), 2); }
static uint32_t next_gdi = 0x00060010u;
void hle_CreateIconIndirect(void) { HLE_RET(next_gdi += 4, 1); }

/* LoadStringA: RT_STRING (6), blocks of 16 counted UTF-16 strings */
void hle_LoadStringA(void) {
    uint32_t id = ARG(1), buf = ARG(2), n = ARG(3), a, sz;
    if (!n) { HLE_RET(0, 4); return; }
    W8(buf, 0);
    if (!pe_find_resource(6, id / 16 + 1, &a, &sz)) { HLE_RET(0, 4); return; }
    for (uint32_t k = 0; k < id % 16; k++) a += 2 + 2u * M16(a);
    uint32_t len = M16(a), r = len < n - 1 ? len : n - 1;
    for (uint32_t i = 0; i < r; i++) { uint16_t c = M16(a + 2 + 2 * i); W8(buf + i, c < 256 ? c : '?'); }
    W8(buf + r, 0);
    HLE_RET(r, 4);
}

/* ------------------------------------------------------------------ GDI (the game only measures) */
void hle_GetDC(void) { HLE_RET(HDC_MAIN, 1); }
void hle_ReleaseDC(void) { HLE_RET(1, 2); }
void hle_DeleteDC(void) { HLE_RET(1, 1); }
void hle_DeleteObject(void) { HLE_RET(1, 1); }
void hle_CreateCompatibleDC(void) { HLE_RET(next_gdi += 4, 1); }
void hle_SelectObject(void) { HLE_RET(0x00070010u, 2); }
void hle_CreateFontA(void) { rt_log("CreateFontA(%s, %d)\n", ARG(13) ? GSTR(13) : "", (int32_t)ARG(0)); HLE_RET(next_gdi += 4, 14); }
void hle_GetCharABCWidthsA(void) { HLE_RET(0, 4); }
void hle_EnumFontFamiliesExA(void) { HLE_RET(1, 5); }
void hle_SetTextAlign(void) { HLE_RET(0, 2); }
void hle_SetTextColor(void) { HLE_RET(0, 2); }
void hle_GetTextFaceA(void) { if (ARG(1) > 6) snprintf(GP(2), ARG(1), "Arial"); HLE_RET(5, 3); }
void hle_TextOutA(void) { HLE_RET(1, 5); }
/* bitmaps: kept so GetBitmapBits can answer (the game builds cursors from its own art) */
typedef struct { uint32_t h; uint8_t *bits; uint32_t n; } bmp_t;
static bmp_t bmps[64];
void hle_CreateBitmapIndirect(void) {
    uint32_t b = ARG(0);
    uint32_t wb = M32(b + 12), hgt = M32(b + 8), bits = M32(b + 20);
    uint32_t h = next_gdi += 4;
    for (int i = 0; i < 64; i++) if (!bmps[i].h) {
        bmps[i].h = h; bmps[i].n = wb * hgt; bmps[i].bits = malloc(bmps[i].n ? bmps[i].n : 1);
        if (bits && bmps[i].n) memcpy(bmps[i].bits, (void *)(uintptr_t)bits, bmps[i].n);
        break;
    }
    HLE_RET(h, 1);
}
void hle_GetBitmapBits(void) {
    uint32_t h = ARG(0), n = ARG(1);
    for (int i = 0; i < 64; i++) if (bmps[i].h == h) {
        uint32_t k = n < bmps[i].n ? n : bmps[i].n;
        memcpy(GP(2), bmps[i].bits, k);
        HLE_RET(k, 3); return;
    }
    HLE_RET(0, 3);
}
void hle_GetSystemPaletteEntries(void) { HLE_RET(0, 4); }
void hle_GdiSetBatchLimit(void) { HLE_RET(20, 1); }
void hle_GetDeviceCaps(void) {
    int32_t i = (int32_t)ARG(1);
    int32_t r = i == 24 ? -1 : i == 104 ? 0 : i == 38 ? 0 : GetDeviceCaps(NULL, i);   /* NUMCOLORS, SIZEPALETTE, RASTERCAPS */
    HLE_RET((uint32_t)r, 2);
}

void hle_port_init(void) {}
