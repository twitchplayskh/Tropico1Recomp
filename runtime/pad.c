/* Controller support: the engine's UI as seen by the controller.
 *
 * How the engine's interface works (found in the EXE; see docs/controller.md):
 *   - Windows are a list from [0x60a66c] (next at +0x51), the top one first. A window is
 *     shown and takes input while +0x49 is set; its origin is +0x11 / +0x15 (3200x2400 units).
 *   - A window's controls are a list from +0x61 (next at +0x62). A control: +0x4 id (u16),
 *     +0x6 kind (u16; 8 never takes clicks), +0xb/+0xd/+0xf/+0x11 x, y, w, h (int16, relative
 *     to the window), +0x2b flags, +0x48 / +0x4a state bits, +0x40 the control it belongs to,
 *     +0x5a its window, +0x34 its help text. Methods (vtable at +0): slot 4 mouse enter
 *     (hover sound, help text in the bottom bar), slot 5 mouse leave, slot 9 hit test,
 *     slot 12 / 13 "takes hover / takes clicks".
 *   - Mouse input becomes engine events (0x5278f0): 36 bytes, +0 kind (6 move, 2 / 3 left
 *     down / up, 4 / 5 right down / up), +0x14 buttons held, +0x18 / +0x1c position in
 *     3200x2400 units, queued at 0x61b230 (count [0x61b668], at most 30). The windows
 *     take them from there (0x527790) and each control's handler (0x52ac80) turns a
 *     press on it into message 0xca (activated) with its id.
 */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <ctype.h>
#include "runtime.h"
#include "vk.h"
#include "padglyph.h"

#define M16(a) (*(uint16_t *)(uintptr_t)(a))
#define S16(a) (*(int16_t *)(uintptr_t)(a))
#define M8(a) (*(uint8_t *)(uintptr_t)(a))
#define W8(a, v) (*(uint8_t *)(uintptr_t)(a) = (uint8_t)(v))

/* ------------------------------------------------------------------ the engine's UI */
#define WIN_FIRST 0x60a66c

/* the engine's 0x52bc10 / 0x52bbd0 tests: shown, enabled, its window active, and so is
 * the control it belongs to */
static int ctl_shown(uint32_t c, int depth) {
    if (!c || depth > 8) return 0;
    if ((M16(c + 0x4a) & 3) != 3 || !(M8(c + 0x48) & 1)) return 0;
    uint32_t w = M32(c + 0x5a);
    if (!w || !M32(w + 0x49)) return 0;
    uint32_t p = M32(c + 0x40);
    return !p || ctl_shown(p, depth + 1);
}
/* slot 13 (0x52bc50): takes clicks */
int pad_ctl_clickable(uint32_t c) {
    return c && !(M8(c + 0x2b) & 0x10) && M16(c + 6) != 8 && ctl_shown(c, 0);
}
/* the control's rectangle on the 3200x2400 UI space */
void pad_ctl_rect(uint32_t c, int *x, int *y, int *w, int *h) {
    uint32_t win = M32(c + 0x5a);
    *x = S16(c + 0xb) + (int32_t)M32(win + 0x11);
    *y = S16(c + 0xd) + (int32_t)M32(win + 0x15);
    *w = S16(c + 0xf); *h = S16(c + 0x11);
}

/* harness: every window and control, for finding out what a screen is made of */
void pad_ui_dump(void) {
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        rt_log("ui: window %08x vt %08x active %u at %d,%d\n", w, M32(w), M32(w + 0x49),
               (int32_t)M32(w + 0x11), (int32_t)M32(w + 0x15));
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 400; c = M32(c + 0x62), n++) {
            int x, y, cw, ch; pad_ctl_rect(c, &x, &y, &cw, &ch);
            rt_log("ui:   ctl %08x id %5u kind %2u vt %08x %5d,%5d %4dx%4d flags %08x st %04x/%04x parent %08x cb %x/%x/%x/%x snd %u/%u/%u help %x%s%s %s\n",
                   c, M16(c + 4), M16(c + 6), M32(c), x, y, cw, ch, M32(c + 0x2b), M16(c + 0x48), M16(c + 0x4a),
                   M32(c + 0x40), M32(c + 0x6a), M32(c + 0x6e), M32(c + 0x72), M32(c + 0x76),
                   M8(c + 0x1f), M8(c + 0x20), M8(c + 0x21), M32(c + 0x34),
                   ctl_shown(c, 0) ? " shown" : "", pad_ctl_clickable(c) ? " CLICK" : "",
                   M32(c + 0x34) ? (const char *)(uintptr_t)M32(c + 0x34) : "");
            if (getenv("TROPICO_UI_RAW") && ctl_shown(c, 0)) {   /* the control's bytes, to compare kinds */
                char line[600]; int o = 0;
                for (int i = 0; i < 0xa0; i++) o += sprintf(line + o, "%02x%s", M8(c + i), (i & 15) == 15 ? "|" : " ");
                rt_log("ui:     raw %s\n", line);
            }
        }
    }
}

/* ------------------------------------------------------------------ calling the engine */
/* call a guest function (thiscall: ECX, then n stack arguments) from an HLE handler, with the
 * guest lock held (PeekMessageA's handler before it lets go of it) */
static uint32_t guest_call(uint32_t fn, uint32_t ecx, int n, const uint32_t *args) {
    rt_cpu save = g_cpu;
    g_cpu.ESP -= 0x40;
    for (int i = n - 1; i >= 0; i--) { g_cpu.ESP -= 4; W32(g_cpu.ESP, args[i]); }
    g_cpu.ESP -= 4; W32(g_cpu.ESP, 0);          /* return address */
    g_cpu.ECX = ecx;
    rt_dispatch(&g_cpu, fn);
    uint32_t r = g_cpu.EAX;
    g_cpu = save;
    return r;
}
/* the same with EDX too (fastcall-like engine functions: ECX, EDX, then the stack) */
static uint32_t guest_call_edx(uint32_t fn, uint32_t ecx, uint32_t edx, int n, const uint32_t *args) {
    rt_cpu save = g_cpu;
    g_cpu.ESP -= 0x40;
    for (int i = n - 1; i >= 0; i--) { g_cpu.ESP -= 4; W32(g_cpu.ESP, args[i]); }
    g_cpu.ESP -= 4; W32(g_cpu.ESP, 0);
    g_cpu.ECX = ecx; g_cpu.EDX = edx;
    rt_dispatch(&g_cpu, fn);
    uint32_t r = g_cpu.EAX;
    g_cpu = save;
    return r;
}
static uint32_t vslot(uint32_t c, int slot) { return M32(M32(c) + 4u * slot); }

/* an engine event into the engine's queue, as 0x5278f0 makes them from mouse messages */
#define EVQ 0x61b230
#define EVQ_N 0x61b668
#define MOUSE_HELD 0x61b66c
static void post_event(uint32_t kind, uint32_t buttons, int x, int y) {
    uint32_t i = M32(EVQ_N);
    if (i >= 0x1e) i = 0x1d;                    /* full: the engine overwrites the last one too */
    uint32_t e = EVQ + 0x24 * i;
    memset((void *)(uintptr_t)e, 0, 0x24);
    W32(e, kind); W32(e + 0x14, buttons); W32(e + 0x18, (uint32_t)x); W32(e + 0x1c, (uint32_t)y);
    W32(EVQ_N, i + 1);
}
/* a left click at x, y (UI units): move, press, release, so the control under it runs its own
 * handler (0x52ac80: click sound, click callback or message 0xca) */
static void post_click(int x, int y) {
    uint32_t held = M32(MOUSE_HELD) & ~0x400u;
    post_event(6, held, x, y);
    post_event(2, 0x100 | held | 0x400, x, y);
    post_event(3, 0x100 | held, x, y);
}

/* ------------------------------------------------------------------ controller backend */
enum {
    B_UP = 0x1, B_DOWN = 0x2, B_LEFT = 0x4, B_RIGHT = 0x8, B_START = 0x10, B_BACK = 0x20,
    B_LS = 0x40, B_RS = 0x80, B_LB = 0x100, B_RB = 0x200, B_A = 0x1000, B_B = 0x2000,
    B_X = 0x4000, B_Y = 0x8000, B_LT = 0x10000, B_RT = 0x20000,   /* triggers past the threshold */
};
static const struct { const char *name; uint32_t bit; } bnames[] = {
    {"A", B_A}, {"B", B_B}, {"X", B_X}, {"Y", B_Y}, {"LB", B_LB}, {"RB", B_RB}, {"LT", B_LT}, {"RT", B_RT},
    {"START", B_START}, {"BACK", B_BACK}, {"LS", B_LS}, {"RS", B_RS},
    {"UP", B_UP}, {"DOWN", B_DOWN}, {"LEFT", B_LEFT}, {"RIGHT", B_RIGHT},
};
typedef struct { uint32_t held; float lx, ly, rx, ry, lt, rt; } pad_raw;   /* sticks -1..1, y up */

/* XInput, loaded at run time (xinput1_4 from Windows 8 on, else 1_3 / 9_1_0) */
typedef struct { WORD buttons; BYTE lt, rt; SHORT lx, ly, rx, ry; } xi_pad;
typedef struct { DWORD packet; xi_pad pad; } xi_state;
typedef struct { WORD lo, hi; } xi_vib;
static DWORD (WINAPI *xi_get)(DWORD, xi_state *);
static DWORD (WINAPI *xi_set)(DWORD, xi_vib *);
static int xi_tried, xi_slot = -1;
static uint32_t xi_next_scan;

static struct {
    int enabled;
    float dead_l, dead_r, trigger;               /* stick deadzones, trigger press point (0..1) */
    uint32_t rep_delay, rep_rate;                /* menu repeat: first after, then every (ms) */
    int vibrate;
    float cursor_speed;                          /* screen heights a second at full tilt */
    float pan_speed;                             /* the camera: view heights a second at full tilt */
    uint32_t cursor_show, cursor_fade;           /* the cursor stays this long after the stick, then fades (ms) */
} cfg = { 1, 0.24f, 0.27f, 0.35f, 380, 90, 1, 1.1f, 0.9f, 4000, 700 };

static float stick(SHORT v) { return v < 0 ? v / 32768.0f : v / 32767.0f; }
static void deadzone(float *x, float *y, float dz) {
    float m = sqrtf(*x * *x + *y * *y);
    if (m <= dz) { *x = *y = 0; return; }
    float s = (m > 1 ? 1 : m);
    s = (s - dz) / (1 - dz) / m;                 /* rescaled so movement starts at 0 past the edge */
    *x *= s; *y *= s;
}
static int xi_read(pad_raw *o, uint32_t now) {
    if (!xi_tried) {
        xi_tried = 1;
        const char *dll[] = { "xinput1_4.dll", "xinput1_3.dll", "xinput9_1_0.dll" };
        for (int i = 0; i < 3 && !xi_get; i++) {
            HMODULE m = LoadLibraryA(dll[i]);
            if (!m) continue;
            xi_get = (void *)GetProcAddress(m, "XInputGetState");
            xi_set = (void *)GetProcAddress(m, "XInputSetState");
            if (xi_get) rt_log("pad: using %s\n", dll[i]);
        }
        if (!xi_get) rt_log("pad: no XInput on this system\n");
    }
    if (!xi_get) return 0;
    xi_state s;
    if (xi_slot >= 0 && xi_get((DWORD)xi_slot, &s) != 0) {
        rt_log("pad: controller %d disconnected\n", xi_slot);
        xi_slot = -1; xi_next_scan = now;
    }
    if (xi_slot < 0) {                           /* asking for absent pads is slow: once a second */
        if ((int32_t)(now - xi_next_scan) < 0) return 0;
        xi_next_scan = now + 1000;
        for (int i = 0; i < 4; i++)
            if (xi_get((DWORD)i, &s) == 0) { xi_slot = i; rt_log("pad: controller %d connected\n", i); break; }
        if (xi_slot < 0) return 0;
    }
    o->held = s.pad.buttons & 0xf3ff;
    o->lx = stick(s.pad.lx); o->ly = stick(s.pad.ly);
    o->rx = stick(s.pad.rx); o->ry = stick(s.pad.ry);
    o->lt = s.pad.lt / 255.0f; o->rt = s.pad.rt / 255.0f;
    return 1;
}
void pad_rumble(float lo, float hi) {
    if (!cfg.vibrate || !xi_set || xi_slot < 0) return;
    xi_vib v = { (WORD)(lo * 65535), (WORD)(hi * 65535) };
    xi_set((DWORD)xi_slot, &v);
}

/* PlayStation pads (DualShock 4, DualSense) have no XInput on Windows, so they are read straight
 * from HID. A thread finds one, then blocks on its input reports; the game thread takes the
 * latest state. hid.dll and setupapi.dll are loaded at run time. */
typedef struct { ULONG size; USHORT vid, pid, ver; } hid_attr;
typedef struct { DWORD size; GUID cls; DWORD flags; ULONG_PTR res; } sp_if;
typedef struct { DWORD size; char path[1]; } sp_if_detail;
static CRITICAL_SECTION hid_cs;
static pad_raw hid_state;
static int hid_live, hid_started;
static int hid_ds5, hid_bt;
static const char *hid_name(USHORT pid) {
    switch (pid) {
    case 0x0ce6: return "DualSense";
    case 0x0df2: return "DualSense Edge";
    case 0x05c4: case 0x09cc: return "DualShock 4";
    case 0x0ba0: return "DualShock 4 (wireless adapter)";
    }
    return NULL;
}
static HANDLE hid_open(void) {
    static HMODULE hid, sa;
    static void (WINAPI *get_guid)(GUID *);
    static BOOLEAN (WINAPI *get_attr)(HANDLE, hid_attr *);
    static HANDLE (WINAPI *get_devs)(const GUID *, const char *, HWND, DWORD);
    static BOOL (WINAPI *enum_if)(HANDLE, void *, const GUID *, DWORD, sp_if *);
    static BOOL (WINAPI *if_detail)(HANDLE, sp_if *, sp_if_detail *, DWORD, DWORD *, void *);
    static BOOL (WINAPI *free_devs)(HANDLE);
    if (!hid) {
        hid = LoadLibraryA("hid.dll"); sa = LoadLibraryA("setupapi.dll");
        if (!hid || !sa) return NULL;
        get_guid = (void *)GetProcAddress(hid, "HidD_GetHidGuid");
        get_attr = (void *)GetProcAddress(hid, "HidD_GetAttributes");
        get_devs = (void *)GetProcAddress(sa, "SetupDiGetClassDevsA");
        enum_if = (void *)GetProcAddress(sa, "SetupDiEnumDeviceInterfaces");
        if_detail = (void *)GetProcAddress(sa, "SetupDiGetDeviceInterfaceDetailA");
        free_devs = (void *)GetProcAddress(sa, "SetupDiDestroyDeviceInfoList");
    }
    if (!get_guid || !get_attr || !get_devs || !enum_if || !if_detail || !free_devs) return NULL;
    GUID g; get_guid(&g);
    HANDLE set = get_devs(&g, NULL, NULL, 0x12);          /* DIGCF_PRESENT | DIGCF_DEVICEINTERFACE */
    if (set == INVALID_HANDLE_VALUE) return NULL;
    HANDLE found = NULL;
    union { sp_if_detail d; char raw[1024]; } det;
    for (DWORD i = 0; !found; i++) {
        sp_if itf = { sizeof itf };
        if (!enum_if(set, NULL, &g, i, &itf)) break;
        det.d.size = sizeof(void *) == 8 ? 8 : 5;
        if (!if_detail(set, &itf, &det.d, sizeof det, NULL, NULL)) continue;
        HANDLE h = CreateFileA(det.d.path, GENERIC_READ | GENERIC_WRITE, FILE_SHARE_READ | FILE_SHARE_WRITE,
                               NULL, OPEN_EXISTING, 0, NULL);
        if (h == INVALID_HANDLE_VALUE) continue;
        hid_attr a = { sizeof a };
        const char *name = get_attr(h, &a) && a.vid == 0x054c ? hid_name(a.pid) : NULL;
        if (!name) { CloseHandle(h); continue; }
        char low[1024]; size_t n = 0;
        for (; det.d.path[n] && n < sizeof low - 1; n++) low[n] = (char)tolower((unsigned char)det.d.path[n]);
        low[n] = 0;
        hid_ds5 = a.pid == 0x0ce6 || a.pid == 0x0df2;
        hid_bt = strstr(low, "00001124-0000-1000-8000-00805f9b34fb") || strstr(low, "bth");
        rt_log("pad: %s connected (%s)\n", name, hid_bt ? "Bluetooth" : "USB");
        found = h;
    }
    free_devs(set);
    return found;
}
static float hid_axis(uint8_t v) { float f = (v - 127.5f) / 127.5f; return f < -1 ? -1 : f > 1 ? 1 : f; }
/* both pads put sticks first, then a hat + face byte, a shoulder byte and a PS byte; the
 * DualSense moves the triggers in front of the buttons */
static int hid_parse(const uint8_t *b, DWORD n, pad_raw *o) {
    const uint8_t *p; int ds5;
    if (b[0] == 0x01 && hid_ds5 && !hid_bt && n >= 11) { p = b + 1; ds5 = 1; }   /* DualSense, USB */
    else if (b[0] == 0x31 && n >= 12) { p = b + 2; ds5 = 1; }                   /* DualSense, Bluetooth */
    else if (b[0] == 0x01 && n >= 10) { p = b + 1; ds5 = 0; }                   /* DS4 USB, or any pad's basic Bluetooth report */
    else if (b[0] == 0x11 && n >= 12) { p = b + 3; ds5 = 0; }                   /* DS4, Bluetooth */
    else return 0;
    uint8_t face = ds5 ? p[7] : p[4], sh = ds5 ? p[8] : p[5], ps = ds5 ? p[9] : p[6];
    memset(o, 0, sizeof *o);
    o->lx = hid_axis(p[0]); o->ly = -hid_axis(p[1]);
    o->rx = hid_axis(p[2]); o->ry = -hid_axis(p[3]);
    o->lt = (ds5 ? p[4] : p[7]) / 255.0f; o->rt = (ds5 ? p[5] : p[8]) / 255.0f;
    static const uint8_t hat[9] = { B_UP, B_UP | B_RIGHT, B_RIGHT, B_DOWN | B_RIGHT, B_DOWN,
                                    B_DOWN | B_LEFT, B_LEFT, B_UP | B_LEFT, 0 };
    uint32_t h = hat[(face & 15) < 8 ? face & 15 : 8];
    if (face & 0x10) h |= B_X;                   /* square */
    if (face & 0x20) h |= B_A;                   /* cross */
    if (face & 0x40) h |= B_B;                   /* circle */
    if (face & 0x80) h |= B_Y;                   /* triangle */
    if (sh & 0x01) h |= B_LB;
    if (sh & 0x02) h |= B_RB;
    if (sh & 0x10) h |= B_BACK;                  /* share / create */
    if (sh & 0x20) h |= B_START;                 /* options */
    if (sh & 0x40) h |= B_LS;
    if (sh & 0x80) h |= B_RS;
    if (ps & 0x02) h |= B_BACK;                  /* touchpad click */
    o->held = h;
    return 1;
}
static DWORD WINAPI hid_thread(void *arg) {
    (void)arg;
    for (;;) {
        HANDLE h = hid_open();
        if (!h) { Sleep(1500); continue; }
        uint8_t buf[1024]; DWORD n; pad_raw r;
        while (ReadFile(h, buf, sizeof buf, &n, NULL))
            if (n && hid_parse(buf, n, &r)) { EnterCriticalSection(&hid_cs); hid_state = r; hid_live = 1; LeaveCriticalSection(&hid_cs); }
        EnterCriticalSection(&hid_cs); hid_live = 0; LeaveCriticalSection(&hid_cs);
        CloseHandle(h);
        rt_log("pad: PlayStation controller disconnected\n");
        Sleep(500);
    }
    return 0;
}
static int hid_read(pad_raw *o) {
    if (!hid_started) {
        hid_started = 1;
        InitializeCriticalSection(&hid_cs);
        HANDLE t = CreateThread(NULL, 0, hid_thread, NULL, 0, NULL);
        if (t) CloseHandle(t);
    }
    EnterCriticalSection(&hid_cs);
    int live = hid_live;
    if (live) *o = hid_state;
    LeaveCriticalSection(&hid_cs);
    return live;
}

/* the harness's pad (scripted runs): buttons held until changed, sticks -100..100 */
static pad_raw virt; static int virt_on; static uint32_t virt_tap_until;
static uint32_t parse_buttons(const char *s) {
    uint32_t m = 0; char tok[16]; int n;
    while (*s) {
        n = 0; while (*s && *s != '+' && *s != ' ' && n < 15) tok[n++] = *s++;
        tok[n] = 0; if (*s) s++;
        for (unsigned i = 0; i < sizeof bnames / sizeof *bnames; i++) if (!_stricmp(tok, bnames[i].name)) m |= bnames[i].bit;
    }
    return m;
}
uint32_t harness_now_ms(void);
/* pad B1+B2 (held), pad - (none), padtap B (held for a moment), padstick lx ly rx ry */
static float cur_px = -1, cur_py;                /* the world cursor, game pixels */
void pad_harness(const char *cmd, const char *args) {
    virt_on = 1;
    if (!strcmp(cmd, "pad")) { virt.held = (args[0] == '-') ? 0 : parse_buttons(args); virt_tap_until = 0; }
    else if (!strcmp(cmd, "padtap")) { virt.held = parse_buttons(args); virt_tap_until = harness_now_ms() + 60; }
    else if (!strcmp(cmd, "padcursor")) {        /* padcursor x y: the world cursor, game pixels (tests) */
        int x = 0, y = 0; sscanf(args, "%d %d", &x, &y); cur_px = (float)x; cur_py = (float)y;
    }
    else if (!strcmp(cmd, "padstick")) {
        int a[4] = {0};
        sscanf(args, "%d %d %d %d", &a[0], &a[1], &a[2], &a[3]);
        virt.lx = a[0] / 100.0f; virt.ly = a[1] / 100.0f; virt.rx = a[2] / 100.0f; virt.ry = a[3] / 100.0f;
    }
}

/* ------------------------------------------------------------------ actions */
enum { ACT_CONFIRM, ACT_BACK, ACT_BUILD, ACT_EDICTS, ACT_OVERLAYS, ACT_PREV, ACT_NEXT, ACT_MENU,
       ACT_ALMANAC, ACT_COUNT };
static const char *const act_name[ACT_COUNT] = { "confirm", "back", "build", "edicts", "overlays",
    "previous", "next", "menu", "almanac" };
static uint32_t act_map[ACT_COUNT] = { B_A | B_RT, B_B, B_Y, B_X, B_LT, B_LB, B_RB, B_START, B_BACK };

static pad_raw cur;
static uint32_t held_prev, pressed;              /* buttons down now that were up last poll */
static int active;                               /* the controller drives (glyphs, focus) */
static int pad_connected, pad_ps;                /* a pad is there; it is a PlayStation one */
static int padlog = -1;
static int act_pressed(int a) { return (pressed & act_map[a]) != 0; }

/* ------------------------------------------------------------------ messages to the game */
/* keys the controller sends the game (Back = Escape), handed out by PeekMessageA */
static MSG kq[16]; static unsigned kq_h, kq_t;
uint32_t harness_window(void);
static void send_key(UINT vk) {
    for (int up = 0; up < 2; up++) {
        MSG *m = &kq[kq_t++ & 15];
        memset(m, 0, sizeof *m);
        m->hwnd = (HWND)(uintptr_t)harness_window();
        m->message = up ? WM_KEYUP : WM_KEYDOWN;
        m->wParam = vk;
        m->lParam = up ? (LPARAM)0xc0000001 : 1;
    }
}
int pad_take_msg(void *msgp, uint32_t fmin, uint32_t fmax, uint32_t remove) {
    if (kq_h == kq_t) return 0;
    MSG *m = &kq[kq_h & 15];
    if (fmin && (m->message < fmin || m->message > fmax)) return 0;
    *(MSG *)msgp = *m;
    if (remove & PM_REMOVE) kq_h++;
    return 1;
}
/* real mouse or keyboard use hands the game back to them (small mouse jitter does not) */
static int mouse_x = -1, mouse_y = -1;
/* Also, without the guest lock (the tick takes them): the control under the mouse at a left
 * press (a building slot picked?), and R, which turns the building in hand (the game does not
 * see that key then; 1 is returned to drop it). */
static int hold_slot;                            /* (defined with the build panel's code) */
static volatile uint32_t click_hover;
static volatile int click_any;                   /* a left press, wherever */
static volatile int key_turn;
/* the info display last picked (slot 490+k, its cycle arrow 510+k) and the info tab it is on:
 * R / LB / RB show its other displays */
static int info_slot = -1;
static unsigned info_cat;
int pad_note_input(uint32_t msg, uint32_t wparam, uint32_t lparam) {
    int eat = 0;
    if (msg == WM_LBUTTONDOWN) { click_hover = M32(0x60a694); click_any = 1; }
    if (msg == WM_KEYDOWN && wparam == 'R' && GetKeyState(VK_CONTROL) >= 0 && (hold_slot >= 0 || info_slot >= 0)) { key_turn = 1; eat = 1; }
    if (!active) return eat;
    if (msg == WM_MOUSEMOVE) {
        int x = (int16_t)LOWORD(lparam), y = (int16_t)HIWORD(lparam);
        if (mouse_x >= 0 && abs(x - mouse_x) + abs(y - mouse_y) < 12) return eat;
        if (mouse_x < 0) { mouse_x = x; mouse_y = y; return eat; }
    } else if (!(msg == WM_LBUTTONDOWN || msg == WM_RBUTTONDOWN || msg == WM_MBUTTONDOWN || msg == WM_KEYDOWN ||
                 msg == WM_MOUSEWHEEL)) return eat;
    active = 0; mouse_x = mouse_y = -1;
    if (padlog) rt_log("pad: mouse and keyboard take over\n");
    return eat;
}

/* ------------------------------------------------------------------ focus */
typedef struct { uint32_t c; int x, y, w, h; } cand;
static cand cands[256]; static int ncand;
static uint32_t focus, focus_win;
static struct { uint32_t key; uint16_t id; } recall[32]; static int nrecall;   /* last focus per window */
/* a window's identity that survives it being made again (the main menu is rebuilt when the
 * player comes back to it): its first control's id and its number of controls */
static uint32_t win_key(uint32_t w) {
    uint32_t c = M32(w + 0x61), n = 0;
    for (uint32_t k = c; k && n < 600; k = M32(k + 0x62)) n++;
    return (c ? M16(c + 4) : 0) | n << 16;
}

/* Tab rows: the build panel's categories (400..409), info mode's (450..454), the edicts'
 * (6200..6204), and the settings book's tabs (7720..7724; tab N is 7719+N, the open one at
 * [0x59b8d8], see 0x4917b0). The selected tab shows itself, so the D-pad skips them and LB / RB
 * step through them. */
static const struct { uint16_t lo, hi; } tab_rows[] = {
    {400, 409}, {450, 454}, {6200, 6204},
    {6800, 6806},                                /* a person's panel: Overview .. Thoughts */
};
/* Books, with tabs down the side: the settings (tab N is 7719+N, the open one at [0x59b8d8],
 * laid out by 0x4917b0) and the almanac (10059+N, at [0x584eb8], 0 on its cover; 0x404d40) */
static const struct { uint16_t tab0, max; uint32_t cur; } books[] = { {7720, 5, 0x59b8d8}, {10060, 6, 0x584eb8} };
static int is_tab(unsigned id) {
    for (unsigned i = 0; i < sizeof tab_rows / sizeof *tab_rows; i++)
        if (id >= tab_rows[i].lo && id <= tab_rows[i].hi) return 1;
    for (unsigned i = 0; i < sizeof books / sizeof *books; i++)
        if (id >= books[i].tab0 && id < books[i].tab0 + books[i].max) return 1;
    return 0;
}
/* the arrows that cycle a slot: the build panel's through its buildings ("Cycle through to
 * other available structures"; arrow 500+k on slot 440+k) and info mode's through its displays
 * ("... other available information displays"; 510+k on 490+k). Hidden for good: R, LB / RB
 * do what they did, on the building in hand or the info display picked */
static int is_cycle_arrow(unsigned id) { return id >= 500 && id < 520; }

static int focusable(uint32_t c, int *x, int *y, int *w, int *h) {
    if (!pad_ctl_clickable(c)) return 0;
    if (is_tab(M16(c + 4)) || is_cycle_arrow(M16(c + 4))) return 0;
    if (M32(c + 0x2b) & 0x10000) return 0;       /* a decoration layer (frames over the build icons) */
    int k = M16(c + 6);
    if (k == 16 || k == 64) return 0;            /* the island view, backdrops */
    /* texts, pictures and animations are choices only when they say what they do (help text)
     * or act (a callback): the main menu's entries, the build icons' animated layer; captions,
     * the version line and the pictures under those layers are not.
     * A text with a hover colour (+0x31; its draw, 0x503290, uses it while hovered) is a text
     * button too, like the dictator screen's View/Edit Dossier and Begin Regime: a click on
     * any text only sends its window message 0xca, so that colour is what marks it. */
    if ((k == 2 || k == 4 || k == 128) && !M32(c + 0x34) && !M32(c + 0x6a) && !M32(c + 0x6e) &&
        !(k == 2 && M8(c + 0x31))) return 0;
    pad_ctl_rect(c, x, y, w, h);
    if (*w <= 0 || *h <= 0) return 0;
    if (*w >= 2800 && *h >= 1600) return 0;      /* full-screen layers */
    return 1;
}
/* the controls the controller can focus now: those of the top window that has any. In game
 * the island's interface is several windows (the island view 253, the hammer / scroll / eye
 * buttons, the build panel, the minimap and info panel), all with ids 200..599: while the
 * island view is shown those belong to the island's context (gather returns 0), and only a
 * window over them with other controls (a dialog, the game menu) is a menu. */
static int island_up;                            /* the island view is shown (set by gather) */
/* The edicts' panel (6200..6299: its tabs, edicts and texts) sits on the island like the build
 * panel and leaves the island clickable, as some edicts are issued by clicking a person or a
 * building on the map: it is part of the island's interface too. */
static int hud_id(unsigned id) { return !id || (id >= 200 && id < 600) || (id >= 6200 && id < 6300); }
static int hud_window(uint32_t w) {
    int n = 0;
    for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++)
        if (!hud_id(M16(c + 4))) return 0;
    return 1;
}
static void regroup(void);
static uint32_t gather(void) {
    ncand = 0; island_up = 0;
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++)
            if (M16(c + 4) == 253 && ctl_shown(c, 0)) island_up = 1;
    }
    nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        if (island_up && hud_window(w)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
            cand k; k.c = c;
            if (!focusable(c, &k.x, &k.y, &k.w, &k.h)) continue;
            int dup = 0;
            for (int i = 0; i < ncand && !dup; i++)
                dup = cands[i].x == k.x && cands[i].y == k.y && cands[i].w == k.w && cands[i].h == k.h;
            if (!dup && ncand < 256) cands[ncand++] = k;
        }
        if (ncand) { regroup(); return w; }
    }
    return 0;
}
static int cand_of(uint32_t c) { for (int i = 0; i < ncand; i++) if (cands[i].c == c) return i; return -1; }

/* a shown control by id in any active window (the island's interface buttons) */
static uint32_t find_ctl(unsigned id) {
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++)
            if (M16(c + 4) == id && ctl_shown(c, 0)) return c;
    }
    return 0;
}
/* the island view's camera, its top left in game pixels (the harness's "camera") */
int pad_camera(int *x, int *y) {
    uint32_t v = find_ctl(253), cam = v ? v + 0x7a : 0;   /* the camera is inside the control */
    if (!cam) return 0;
    *x = (int32_t)M32(cam + 8); *y = (int32_t)M32(cam + 0xc);
    return 1;
}
/* press an interface button as the mouse would */
static int press_ctl(unsigned id) {
    uint32_t c = find_ctl(id);
    if (!c) return 0;
    int x, y, w, h; pad_ctl_rect(c, &x, &y, &w, &h);
    post_click(x + w / 2, y + h / 2);
    return 1;
}

/* A building's panel (all of them, loaded by 0x4829d0): its statistics down the left (ids
 * 9100..9199: income, wages, meals...) only show help, so the D-pad passes them by; its wages
 * are 50 dots, $1..$50 (7010..7059, ten a row from the bottom; a paid dollar's dot shows frame
 * 8 at +0x7a, the others 9), which make one stop like a slider: left / right pay a dollar less
 * or more (a click on that dot), up / down leave it. */
static int is_wage(unsigned id) { return id >= 7010 && id < 7060; }
static int wage_now(void) {
    uint32_t c0 = find_ctl(7010);
    if (!c0) return 0;
    int w = 1;
    while (w < 50) { uint32_t c = find_ctl(7010 + w); if (!c || M16(c + 0x7a) != M16(c0 + 0x7a)) break; w++; }
    return w;
}
static void regroup(void) {
    if (padlog >= 3) { static int last; if (ncand != last) { last = ncand; char b[2000]; int o = 0; for (int i = 0; i < ncand && o < 1900; i++) o += sprintf(b + o, "%u ", M16(cands[i].c + 4)); rt_log("pad: cands %s\n", b); } }
    int n = 0, any = 0, x0 = 1 << 30, y0 = 1 << 30, x1 = -(1 << 30), y1 = -(1 << 30);
    uint32_t first = 0;
    for (int i = 0; i < ncand; i++) {
        unsigned id = M16(cands[i].c + 4);
        if (id >= 9100 && id < 9200) continue;
        if (is_wage(id)) {
            any = 1;
            if (id == 7010) first = cands[i].c;
            if (cands[i].x < x0) x0 = cands[i].x;
            if (cands[i].y < y0) y0 = cands[i].y;
            if (cands[i].x + cands[i].w > x1) x1 = cands[i].x + cands[i].w;
            if (cands[i].y + cands[i].h > y1) y1 = cands[i].y + cands[i].h;
            continue;
        }
        cands[n++] = cands[i];
    }
    ncand = n;
    static int said;
    if (padlog >= 2 && any && !said) { said = 1; rt_log("pad: wages %d,%d..%d,%d (dot 1 %s)\n", x0, y0, x1, y1, first ? "found" : "missing"); }
    if (any && first && ncand < 256) { cands[ncand].c = first; cands[ncand].x = x0; cands[ncand].y = y0; cands[ncand].w = x1 - x0; cands[ncand].h = y1 - y0; ncand++; }
}
/* the hover on the wages: the dot of the wage paid now, so its help says it */
static void wage_hover(void) {
    uint32_t c = find_ctl(7010 + (wage_now() > 0 ? wage_now() - 1 : 0));
    if (!c) return;
    int x, y, w, h; pad_ctl_rect(c, &x, &y, &w, &h);
    post_event(6, M32(MOUSE_HELD), x + w / 2, y + h / 2);
}
static void wage_step(int d) {
    int w = wage_now(), to = w + d;
    if (to < 1) to = 1;
    if (to > 50) to = 50;
    uint32_t c = to != w ? find_ctl(7010 + to - 1) : 0;
    if (!c) return;
    int x, y, cw, ch; pad_ctl_rect(c, &x, &y, &cw, &ch);
    post_click(x + cw / 2, y + ch / 2);
    if (padlog) rt_log("pad: wage $%d -> $%d\n", w, to);
}

/* Focus is a move event at the control's centre: the engine's own hover logic then leaves the
 * old control and enters whatever takes the hover there (slot 4: hover art, sound, help text).
 * Calling slot 4 on the focused control itself is not enough: a main menu entry is a picture
 * with an animated control over it, and the animation is what lights up. */
static void set_focus(uint32_t c, uint32_t win) {
    if (c == focus) return;
    focus = c; focus_win = win;
    if (!c) return;
    int i = cand_of(c);
    if (is_wage(M16(c + 4))) wage_hover();
    else post_event(6, M32(MOUSE_HELD), cands[i].x + cands[i].w / 2, cands[i].y + cands[i].h / 2);
    uint32_t key = win_key(win);
    int r = 0; while (r < nrecall && recall[r].key != key) r++;
    if (r == nrecall && nrecall < 32) nrecall++;
    if (r < 32) { recall[r].key = key; recall[r].id = M16(c + 4); }
    if (padlog) rt_log("pad: focus id %u (kind %u) at %d,%d\n", M16(c + 4), M16(c + 6), cands[i].x, cands[i].y);
}
/* focus when a window comes up: the control it had last time, the one under the mouse, else
 * the first one in reading order */
/* a control being destroyed (uiscale.c's hook on the base destructor) */
void pad_ctl_gone(uint32_t c) { if (c == focus) focus = 0; }
static uint32_t default_focus(uint32_t win) {
    uint32_t key = win_key(win);
    for (int r = 0; r < nrecall; r++)
        if (recall[r].key == key)
            for (int i = 0; i < ncand; i++) if (M16(cands[i].c + 4) == recall[r].id) return cands[i].c;
    uint32_t hov = M32(0x60a694);
    if (hov && cand_of(hov) >= 0) return hov;
    int best = 0;
    for (int i = 1; i < ncand; i++)
        if (cands[i].y + cands[i].h / 2 < cands[best].y + cands[best].h / 2 - 40 ||
            (abs(cands[i].y + cands[i].h / 2 - cands[best].y - cands[best].h / 2) <= 40 && cands[i].x < cands[best].x)) best = i;
    return cands[best].c;
}
/* the neighbour in a direction (0 up, 1 down, 2 left, 3 right), by the real layout: controls
 * ahead of this one, preferring those that overlap it across the direction, then the nearest */
static uint32_t neighbour(uint32_t from, int dir) {
    int f = cand_of(from);
    if (f < 0) return 0;
    const cand *a = &cands[f];
    int acx = a->x + a->w / 2, acy = a->y + a->h / 2;
    long best = 0x7fffffff; uint32_t pick = 0;
    for (int i = 0; i < ncand; i++) {
        if (i == f) continue;
        const cand *b = &cands[i];
        int bcx = b->x + b->w / 2, bcy = b->y + b->h / 2;
        long along, across; int overlap;
        if (dir < 2) {
            along = dir == 0 ? acy - bcy : bcy - acy;
            across = abs(bcx - acx);
            overlap = b->x < a->x + a->w && a->x < b->x + b->w;
        } else {
            along = dir == 2 ? acx - bcx : bcx - acx;
            across = abs(bcy - acy);
            overlap = b->y < a->y + a->h && a->y < b->y + b->h;
        }
        /* a real step that way: a control a few units off the line (a row of slightly uneven
         * buttons) is not above or below this one */
        if (along <= (dir < 2 ? a->h : a->w) / 4) continue;
        long score = along + across * 2 + (overlap ? 0 : 4000);
        if (score < best) { best = score; pick = b->c; }
    }
    return pick;
}

/* ------------------------------------------------------------------ per frame */
static uint32_t last_ms, nav_dir_prev = 0xff, nav_next;
static int ctx_prev = -1;
enum { CTX_NONE, CTX_MENU, CTX_ISLAND };
static const char *const ctx_name[] = { "none", "menu", "island" };

static int nav_dir(void) {
    uint32_t h = cur.held;
    if (h & B_UP) return 0;
    if (h & B_DOWN) return 1;
    if (h & B_LEFT) return 2;
    if (h & B_RIGHT) return 3;
    float x = cur.lx, y = cur.ly;
    if (x * x + y * y < 0.5f * 0.5f) return -1;
    if (fabsf(y) >= fabsf(x)) return y > 0 ? 0 : 1;
    return x < 0 ? 2 : 3;
}

/* ------------------------------------------------------------------ the island */
/* On the island the left stick moves a cursor of the game's own (the game draws its pointer
 * wherever GetCursorPos says, so pad_cursor answers for it), and buttons act there through the
 * same engine events as the mouse: the game's own placing, selecting and dragging run. The
 * interface's panels (the build panel, a building's info panel, the edicts) are walked with
 * the D-pad like a menu; whichever the player touched last, stick or D-pad, gets A and B. */
void res_current_size(int *w, int *h);
static float fget(uint32_t a) { float f; uint32_t v = M32(a); memcpy(&f, &v, 4); return f; }
#define PX_TO_UX 0x5a0ff8                        /* the engine's pixel -> UI unit factors */
#define PX_TO_UY 0x5a1000
#define UX_TO_PX 0x5a0ffc
#define UY_TO_PX 0x5a1004
static int world = 1;                            /* 1: the cursor has A and B, 0: the panel's focus */
static int lheld;                                /* the left button is down for the cursor */
static uint32_t last_island_ms;
static float pan_ax, pan_ay;                     /* the camera: the part of a unit still to move */
static uint32_t cur_seen;                        /* the cursor: when the stick last moved it */
static int cur_alpha;                            /* and how much it shows now (0..255) */

static void cursor_units(int *ux, int *uy) {
    *ux = (int)(cur_px * fget(PX_TO_UX) + 0.5f);
    *uy = (int)(cur_py * fget(PX_TO_UY) + 0.5f);
}
static void world_press(void) {
    int x, y; cursor_units(&x, &y);
    uint32_t held = M32(MOUSE_HELD);
    post_event(6, held, x, y);
    post_event(2, 0x100 | held | 0x400, x, y);
    W32(MOUSE_HELD, held | 0x400);
    lheld = 1;
}
static void world_release(void) {
    if (!lheld) return;
    int x, y; cursor_units(&x, &y);
    uint32_t held = M32(MOUSE_HELD) & ~0x400u;
    W32(MOUSE_HELD, held);
    post_event(3, 0x100 | held, x, y);
    lheld = 0;
}
/* GetCursorPos while the controller drives the island: the world cursor, in what the game
 * expects (game pixels when the image is scaled to the screen, else screen pixels) */
int ps_is_active(void);
int pad_cursor(int32_t *x, int32_t *y) {
    if (!active || cur_px < 0 || ctx_prev != 2) return 0;
    POINT p = { (LONG)cur_px, (LONG)cur_py };
    if (!ps_is_active() && harness_window()) ClientToScreen((HWND)(uintptr_t)harness_window(), &p);
    *x = p.x; *y = p.y;
    return 1;
}
/* The game's cursor is a Windows cursor (SetCursor), which the controller cannot move. While
 * the controller drives the island the system's cursor is hidden and the shape the game set
 * last is drawn at the world cursor over the image (vk_gpu.c's overlay). */
static uint32_t game_cursor;                     /* the HCURSOR the game set last */
static int cursor_hidden;
/* each shape's pixels are kept in a buffer of their own: a fading cursor is a blended picture,
 * whose texture is made once per pixel buffer (vk_gpu.c) */
static uint32_t *cur_img; static int cimg_w, cimg_h, cimg_hx, cimg_hy; static uint32_t cimg_for;
static struct { uint32_t hc; uint32_t *px; int w, h, hx, hy; } cshape[16]; static int ncshape;
uint32_t pad_set_cursor(uint32_t h, int *hide) {
    uint32_t prev = game_cursor;
    game_cursor = h;
    *hide = cursor_hidden;
    return prev;
}
static void cursor_image(void) {
    HCURSOR hc = game_cursor ? (HCURSOR)(uintptr_t)game_cursor : LoadCursor(NULL, IDC_ARROW);
    if ((uint32_t)(uintptr_t)hc == cimg_for && cimg_w) return;
    cimg_for = (uint32_t)(uintptr_t)hc; cimg_w = 0;
    for (int i = 0; i < ncshape; i++)
        if (cshape[i].hc == cimg_for) {
            cur_img = cshape[i].px; cimg_w = cshape[i].w; cimg_h = cshape[i].h; cimg_hx = cshape[i].hx; cimg_hy = cshape[i].hy;
            return;
        }
    ICONINFO ii;
    if (!GetIconInfo(hc, &ii)) return;
    BITMAP bm; GetObject(ii.hbmMask, sizeof bm, &bm);
    int w = bm.bmWidth, mh = bm.bmHeight, h = ii.hbmColor ? mh : mh / 2;
    if (w > 0 && h > 0 && w <= 64 && h <= 64 && ncshape < 16) {
        cur_img = calloc((size_t)w * h, 4);
        HDC dc = GetDC(NULL);
        BITMAPINFO bi; memset(&bi, 0, sizeof bi);
        bi.bmiHeader.biSize = sizeof bi.bmiHeader; bi.bmiHeader.biWidth = w; bi.bmiHeader.biPlanes = 1;
        bi.bmiHeader.biBitCount = 32; bi.bmiHeader.biCompression = BI_RGB;
        uint32_t *mask = calloc((size_t)w * mh, 4), *col = calloc((size_t)w * h, 4);
        bi.bmiHeader.biHeight = -mh;
        GetDIBits(dc, ii.hbmMask, 0, (UINT)mh, mask, &bi, DIB_RGB_COLORS);
        int alpha = 0;
        if (ii.hbmColor) {
            bi.bmiHeader.biHeight = -h;
            GetDIBits(dc, ii.hbmColor, 0, (UINT)h, col, &bi, DIB_RGB_COLORS);
            for (int i = 0; i < w * h; i++) if (col[i] >> 24) alpha = 1;
        }
        for (int y = 0; y < h; y++)
            for (int x = 0; x < w; x++) {
                int and = (mask[y * w + x] & 0xffffff) != 0;
                uint32_t o;
                if (ii.hbmColor) {
                    uint32_t c = col[y * w + x];
                    int a = alpha ? (int)(c >> 24) : (and ? 0 : 255);
                    o = a >= 128 ? (c | 0xff000000u) : 0;
                } else {                         /* monochrome: AND mask over XOR mask */
                    int xr = (mask[(y + h) * w + x] & 0xffffff) != 0;
                    o = !and ? (xr ? 0xffffffffu : 0xff000000u) : (xr ? 0xff000000u : 0);
                }
                cur_img[y * w + x] = o;
            }
        free(mask); free(col); ReleaseDC(NULL, dc);
        cimg_w = w; cimg_h = h; cimg_hx = (int)ii.xHotspot; cimg_hy = (int)ii.yHotspot;
        cshape[ncshape].hc = cimg_for; cshape[ncshape].px = cur_img; cshape[ncshape].w = w; cshape[ncshape].h = h;
        cshape[ncshape].hx = cimg_hx; cshape[ncshape].hy = cimg_hy; ncshape++;
    }
    DeleteObject(ii.hbmMask); if (ii.hbmColor) DeleteObject(ii.hbmColor);
}
static void hide_cursor(int on) {
    if (on == cursor_hidden) return;
    cursor_hidden = on;
    SetCursor(on ? NULL : game_cursor ? (HCURSOR)(uintptr_t)game_cursor : LoadCursor(NULL, IDC_ARROW));
}

/* the interface's own buttons that have pad buttons of their own, so the D-pad skips them */
static int hud_fixed(unsigned id) {
    return (id >= 215 && id <= 219) || (id >= 223 && id <= 225) || (id >= 230 && id <= 242) ||
           id == 253 || id == 255 || id == 269 || id == 302 || id == 333 ||
           (id >= 319 && id <= 325);             /* the money, date and population boxes */
}
/* the open panels' controls (the build panel's categories and buildings, an info panel's
 * buttons, the edicts): the focus candidates on the island */
static uint32_t gather_panel(void) {
    ncand = 0;
    uint32_t first = 0; int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49) || !hud_window(w)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
            cand k; k.c = c;
            if (hud_fixed(M16(c + 4)) || !focusable(c, &k.x, &k.y, &k.w, &k.h)) continue;
            int dup = 0;
            for (int i = 0; i < ncand && !dup; i++)
                dup = cands[i].x == k.x && cands[i].y == k.y && cands[i].w == k.w && cands[i].h == k.h;
            if (!dup && ncand < 256) { cands[ncand++] = k; if (!first) first = w; }
        }
    }
    regroup();
    return first;
}
/* LB / RB on a tab row that is shown: the next or previous tab, wrapping. 0 when none is. */
static int step_tabs(int d) {
    for (unsigned b = 0; b < sizeof books / sizeof *books; b++) {
        if (!find_ctl(books[b].tab0)) continue;
        int n = 0;
        while (n < books[b].max && find_ctl(books[b].tab0 + n)) n++;
        int cur = (int)M32(books[b].cur);
        int to = cur < 1 || cur > n ? (d > 0 ? 1 : n)      /* the almanac's cover: tab 0 */
                                    : (cur - 1 + d + n) % n + 1;
        press_ctl(books[b].tab0 + to - 1);
        if (padlog) rt_log("pad: book %u tab %d\n", b, to);
        return 1;
    }
    for (unsigned r = 0; r < sizeof tab_rows / sizeof *tab_rows; r++) {
        uint32_t c[10]; int x[10], n = 0, sel = -1;
        for (unsigned id = tab_rows[r].lo; id <= tab_rows[r].hi && n < 10; id++) {
            uint32_t k = find_ctl(id);
            if (!k) continue;
            int y, w, h; pad_ctl_rect(k, &x[n], &y, &w, &h);
            c[n++] = k;
        }
        if (!n) continue;
        for (int i = 0; i < n; i++)              /* by x */
            for (int j = i + 1; j < n; j++)
                if (x[j] < x[i]) { int t = x[i]; x[i] = x[j]; x[j] = t; uint32_t u = c[i]; c[i] = c[j]; c[j] = u; }
        for (int i = 0; i < n; i++) if (M16(c[i] + 0x4a) & 0x20) sel = i;   /* the selected one */
        int to = sel < 0 ? 0 : (sel + d + n) % n;
        press_ctl(M16(c[to] + 4));
        if (padlog) rt_log("pad: tab %u\n", M16(c[to] + 4));
        return 1;
    }
    return 0;
}

/* a control by id in any active window, shown or not */
static uint32_t find_any(unsigned id) {
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++)
            if (M16(c + 4) == id) return c;
    }
    return 0;
}
/* The build panel's arrows (500+k on slot 440+k) turn the slot's building, and the one in hand
 * when it came from that slot. They are hidden for good, mouse or controller: their shown bit
 * (+0x48 bit 0, what the engine's draw and hit tests check) is cleared whenever one is set.
 * Turning is R on the keyboard, LB / RB on the controller: the arrow's click is put in the
 * engine's input queue as the arrow's button handler would (see turn_held), so nothing is
 * clicked or drawn. */
static void arrows_hide(void) {
    for (int k = 0; k < 20; k++) {             /* the build slots' and the info displays' */
        uint32_t c = find_any(500 + k);
        if (c && (M8(c + 0x48) & 1)) {
            /* the engine repaints only what is marked: mark the arrow's rectangle (slot 2,
             * 0x52bd20, which marks only shown controls) and then hide it, so the picture
             * under it is drawn again without it */
            guest_call(vslot(c, 2), c, 0, NULL);
            W8(c + 0x48, M8(c + 0x48) & ~1);
        }
    }
}
/* the slot the building in hand came from (the last one picked, by mouse or controller), and
 * the category it was picked in: another category has other buildings in its slots */
static int hold_slot = -1;
static unsigned hold_cat;
static unsigned build_category(void) {
    for (unsigned id = 400; id < 410; id++) {
        uint32_t c = find_ctl(id);
        if (c && (M16(c + 0x4a) & 0x20)) return id;
    }
    return 0;
}
/* where the game sees the mouse now, in UI units: what GetCursorPos gives it (hle_custom.c),
 * made client pixels as the game does unless the image is scaled to the screen */
int ps_is_active(void);
static void mouse_units(int *ux, int *uy) {
    int32_t x, y;
    if (pad_cursor(&x, &y) || harness_cursor_pos(&x, &y)) { if (ps_is_active()) ps_map_point(&x, &y); }
    else { POINT p; GetCursorPos(&p); x = p.x; y = p.y; ps_map_point(&x, &y); }
    if (!ps_is_active() && harness_window()) {
        POINT p = { x, y }; ScreenToClient((HWND)(uintptr_t)harness_window(), &p); x = p.x; y = p.y;
    }
    *ux = (int)(x * fget(PX_TO_UX) + 0.5f);
    *uy = (int)(y * fget(PX_TO_UY) + 0.5f);
}
/* n clicks on a (hidden) arrow: what a click on it becomes (0x5187a0), "clicked" (0xca, id)
 * and "released" (0xcb, id, the button at +0x20). They go into the engine's input queue, as
 * the click would, so they reach the panel's handler (the build panel's, 0x46b020, turns the
 * building at 0x46b7b7 and puts it back in hand); sent straight to the window they never did.
 * They carry where the mouse is, or the building in hand jumped to the corner. */
static void arrow_clicks(unsigned id, uint32_t arrow, int n) {
    int x, y; mouse_units(&x, &y);
    for (int i = 0; i < n; i++)
        for (int m = 0; m < 2; m++) {
            uint32_t q = M32(EVQ_N);
            if (q >= 0x1e) return;
            uint32_t e = EVQ + 0x24 * q;
            memset((void *)(uintptr_t)e, 0, 0x24);
            W32(e, m ? 0xcb : 0xca); W32(e + 4, id);
            W32(e + 0x14, M32(MOUSE_HELD)); W32(e + 0x18, (uint32_t)x); W32(e + 0x1c, (uint32_t)y);
            if (m) W32(e + 0x20, arrow);
            W32(EVQ_N, q + 1);
        }
    post_event(6, M32(MOUSE_HELD), x, y);       /* and a move there: the hand shows again at once */
}
/* the picked info display's next one (its arrow only goes forward, so LB does too); only when
 * the slot has others (its arrow is enabled, +0x4a bit 0, before it was hidden) */
static void cycle_info(void) {
    int k = info_slot;
    uint32_t arrow = k >= 0 ? find_any(510 + k) : 0;
    if (!arrow || !(M16(arrow + 0x4a) & 1)) { if (padlog) rt_log("pad: info slot %d has no other displays\n", k); return; }
    arrow_clicks(510u + (unsigned)k, arrow, 1);
    if (padlog) rt_log("pad: info slot %d's next display\n", k);
}
static void turn_held(int d) {
    int k = hold_slot;
    uint32_t arrow = k >= 0 ? find_any(500 + k) : 0;
    if (!arrow) { if (padlog) rt_log("pad: nothing in hand to turn\n"); return; }
    arrow_clicks(500u + (unsigned)k, arrow, d < 0 ? 3 : 1);   /* back: three quarter turns */
    if (padlog) rt_log("pad: turn slot %d's building by %d\n", k, d);
}
/* every tick, mouse or controller: keep the arrows hidden, follow what is in hand, and turn
 * it for R */
static unsigned info_category(void) {          /* the info tab open (450..454), or 0 */
    for (unsigned id = 450; id < 455; id++) {
        uint32_t c = find_ctl(id);
        if (c && (M16(c + 0x4a) & 0x20)) return id;
    }
    return 0;
}
static void build_tick(void) {
    arrows_hide();
    unsigned cat = build_category();
    if (click_hover) {                           /* a left press: on a building slot? */
        uint32_t h = click_hover; click_hover = 0;
        unsigned id = !IsBadReadPtr((const void *)(uintptr_t)h, 8) && find_any(M16(h + 4)) == h ? M16(h + 4) : 0;   /* it may be gone by now */
        if (cat && id >= 440 && id < 450) { hold_slot = (int)id - 440; hold_cat = cat; }
    }
    /* a press on an info display: the engine has no hover there when it comes (its slot is
     * three layers), so the shown slots are tested at the mouse */
    if (click_any) {
        click_any = 0;
        unsigned ic = info_category();
        if (ic) {
            int mx, my; mouse_units(&mx, &my);
            for (int k = 0; k < 10; k++) {
                uint32_t c = find_ctl(490 + k);
                int x, y, w, h;
                if (!c) continue;
                pad_ctl_rect(c, &x, &y, &w, &h);
                if (mx >= x && mx < x + w && my >= y && my < y + h) { info_slot = k; info_cat = ic; break; }
            }
        }
    }
    if (hold_slot >= 0 && (!cat || cat != hold_cat || !find_ctl(440 + hold_slot))) hold_slot = -1;
    if (info_slot >= 0 && (info_category() != info_cat || !find_ctl(490 + info_slot))) info_slot = -1;
    if (key_turn) { key_turn = 0; if (hold_slot >= 0) turn_held(1); else cycle_info(); }
}

/* the interface's modes and the camera's turning, on the island and over it. A window over the
 * island (the almanac, a letter, the game menu) is closed first, as B would (Escape), and the
 * mode's button pressed once the island has the pad again. */
static unsigned mode_after; static uint32_t mode_until;
static void hud_modes(int over, uint32_t now) {
    static const struct { int act; unsigned id; } modes[] = {
        {ACT_BUILD, 225}, {ACT_EDICTS, 224}, {ACT_OVERLAYS, 223}, {ACT_MENU, 215} };
    for (unsigned i = 0; i < sizeof modes / sizeof *modes; i++) {
        if (!act_pressed(modes[i].act)) continue;
        world_release();
        hold_slot = -1; info_slot = -1;
        if (over) {
            mode_after = modes[i].act == ACT_MENU ? 0 : modes[i].id;   /* the menu button only closes it */
            mode_until = now + 1500;
            send_key(VK_ESCAPE);
            if (padlog) rt_log("pad: close the window, then button %u\n", modes[i].id);
        } else {
            mode_after = 0;
            press_ctl(modes[i].id);
            if (padlog) rt_log("pad: button %u\n", modes[i].id);
        }
    }
    if (!over && mode_after) {                   /* the window is gone: its mode now */
        if ((int32_t)(now - mode_until) < 0) press_ctl(mode_after);
        mode_after = 0;
    }
    if (pressed & B_LS) press_ctl(216);          /* rotate */
    if (pressed & B_RS) press_ctl(217);
}

static void island_tick(uint32_t now) {
    int W, H; res_current_size(&W, &H);
    if (W <= 0 || H <= 0) return;
    float dt = (float)(now - last_island_ms) / 1000.0f;
    if (dt <= 0 || dt > 0.1f) dt = 1.0f / 60;
    last_island_ms = now;
    if (cur_px < 0) { cur_px = W / 2.0f; cur_py = H * 0.4f; }
    /* B with an info display picked only puts it down: LB / RB step the tabs again */
    if (act_pressed(ACT_BACK) && info_slot >= 0) { info_slot = -1; pressed &= ~act_map[ACT_BACK]; }

    /* the cursor: quadratic response, crossing the screen's height in about a second. It is
     * shown when the stick moves it (and while a building is in hand), then fades away. It
     * stops short of the screen's edge-scroll strips (530..537), so it never moves the map,
     * unless a building is in hand: then the edge pans as with the mouse. */
    float m = sqrtf(cur.lx * cur.lx + cur.ly * cur.ly);
    int mx = 0, my = 0;
    if (hold_slot < 0) {
        uint32_t sl = find_ctl(536), st = find_ctl(530);
        int x, y, w, h;
        if (sl) { pad_ctl_rect(sl, &x, &y, &w, &h); mx = (int)((x + w) * fget(UX_TO_PX)) + 2; }
        if (st) { pad_ctl_rect(st, &x, &y, &w, &h); my = (int)((y + h) * fget(UY_TO_PX)) + 2; }
    }
    int moved = 0;
    if (m > 0.05f) {
        float sp = cfg.cursor_speed * H * m;
        cur_px += cur.lx * sp * dt; cur_py -= cur.ly * sp * dt;
        moved = 1;
        cur_seen = now;
    }
    if (hold_slot >= 0 || lheld) cur_seen = now;
    {
        float x0 = (float)mx, y0 = (float)my, x1 = (float)(W - 1 - mx), y1 = (float)(H - 1 - my);
        if (cur_px < x0) { cur_px = x0; moved = 1; }
        if (cur_py < y0) { cur_py = y0; moved = 1; }
        if (cur_px > x1) { cur_px = x1; moved = 1; }
        if (cur_py > y1) { cur_py = y1; moved = 1; }
    }
    if (moved) {
        int x, y; cursor_units(&x, &y);
        post_event(6, M32(MOUSE_HELD), x, y);    /* hover: the interface's help, the world's highlight */
        if (m > 0.05f) {
            if (!world && padlog) rt_log("pad: the cursor has the island\n");
            world = 1;
        }
    }
    {
        uint32_t idle = now - cur_seen;
        cur_alpha = !cur_seen ? 0 : idle < cfg.cursor_show ? 255
                  : idle < cfg.cursor_show + cfg.cursor_fade ? (int)(255 * (cfg.cursor_show + cfg.cursor_fade - idle) / cfg.cursor_fade) : 0;
    }
    /* the camera: the right stick moves it smoothly through the engine's own placing of the
     * view (0x5107c0: the view's top left, kept over the island, redrawn), at a speed that
     * follows the stick (quadratic) and the view's size */
    {
        float rm = sqrtf(cur.rx * cur.rx + cur.ry * cur.ry);
        uint32_t view = rm > 0.05f ? find_ctl(253) : 0;
        if (view) {
            uint32_t cam = view + 0x7a;
            int32_t cx = (int32_t)M32(cam + 8), cy = (int32_t)M32(cam + 0xc), vh = (int32_t)M32(cam + 0x14);
            if (vh <= 0) vh = 1000;
            float sp = cfg.pan_speed * (float)vh * rm;   /* units a second: |stick| x speed x |stick| */
            pan_ax += cur.rx * sp * dt; pan_ay -= cur.ry * sp * dt;
            int ix = (int)pan_ax, iy = (int)pan_ay;
            if (ix || iy) {
                pan_ax -= (float)ix; pan_ay -= (float)iy;
                uint32_t args[2] = { (uint32_t)(cy + iy), 0 };
                guest_call_edx(0x5107c0, cam, (uint32_t)(cx + ix), 2, args);
                if (padlog >= 2) rt_log("pad: camera %d,%d -> %d,%d (view %d high)\n", cx, cy, (int32_t)M32(cam + 8), (int32_t)M32(cam + 0xc), vh);
            }
        } else pan_ax = pan_ay = 0;
    }

    uint32_t pw = gather_panel();
    int dpad = (int)(pressed & (B_UP | B_DOWN | B_LEFT | B_RIGHT));
    /* a panel that opens (or another in its place) takes the D-pad at once, so A picks in it
     * rather than clicking the island; while a building is in hand the cursor keeps it */
    static uint32_t last_pw;
    if (pw != last_pw) {
        last_pw = pw;
        if (pw && ncand && world && hold_slot < 0) {
            world = 0; focus = 0;
            nav_dir_prev = 0xff;
            if (padlog) rt_log("pad: a panel opened, it has the D-pad\n");
        }
    }
    if (dpad && ncand && world) {                /* the first press only takes the panel */
        world = 0; focus = 0; dpad = 0;
        uint32_t h0 = cur.held;                  /* this press is not also a step */
        nav_dir_prev = h0 & B_UP ? 0 : h0 & B_DOWN ? 1 : h0 & B_LEFT ? 2 : 3;
        nav_next = now + cfg.rep_delay;
        if (padlog) rt_log("pad: the panel has the D-pad\n");
    }
    if (!ncand) world = 1;

    if (!world) {
        world_release();
        if (!focus || cand_of(focus) < 0) { focus = 0; set_focus(default_focus(pw), pw); }
        uint32_t h = cur.held, d = h & B_UP ? 0 : h & B_DOWN ? 1 : h & B_LEFT ? 2 : h & B_RIGHT ? 3 : 0xff;
        if (d == 0xff) nav_dir_prev = 0xff;
        else if (d != nav_dir_prev || (int32_t)(now - nav_next) >= 0) {
            nav_next = now + (d != nav_dir_prev ? cfg.rep_delay : cfg.rep_rate);
            nav_dir_prev = d;
            if (is_wage(M16(focus + 4)) && d >= 2) wage_step(d == 3 ? 1 : -1);
            else { uint32_t n = neighbour(focus, (int)d); if (n) set_focus(n, pw); }
        }
        if (act_pressed(ACT_CONFIRM) && focus && !is_wage(M16(focus + 4))) {
            int i = cand_of(focus);
            unsigned id = M16(focus + 4);
            /* an edict picked again: its picture in the round window (312, shown only for an
             * edict that can be issued now), which asks the advisor and issues it */
            static unsigned edict_last;
            if (id >= 6240 && id < 6250 && id == edict_last && find_ctl(312)) {
                if (padlog) rt_log("pad: edict %u again: the round window's picture (312)\n", id);
                press_ctl(312);
                edict_last = 0;
            } else {
                if (padlog) rt_log("pad: activate id %u\n", id);
                post_click(cands[i].x + cands[i].w / 2, cands[i].y + cands[i].h / 2);
                edict_last = id;
            }
            if (id >= 440 && id < 450) {         /* a building to place: the cursor takes over */
                world = 1; focus = 0; hold_slot = (int)id - 440; hold_cat = build_category();
                if (padlog) rt_log("pad: placing, the cursor has the island\n");
            }
            if (id >= 490 && id < 500) { info_slot = (int)id - 490; info_cat = info_category(); }
        }
        if (act_pressed(ACT_BACK)) { if (padlog) rt_log("pad: back (Escape)\n"); send_key(VK_ESCAPE); }
    } else {
        focus = 0;
        /* A on a hidden cursor only shows it: it does not click where the player can't see */
        if (act_pressed(ACT_CONFIRM) && !cur_alpha) cur_seen = now;
        else if (act_pressed(ACT_CONFIRM)) world_press();
        else if (lheld && !(cur.held & act_map[ACT_CONFIRM])) world_release();
        /* Escape stops placing and closes the panels (the right button does neither) */
        if (act_pressed(ACT_BACK)) { world_release(); if (padlog) rt_log("pad: back (Escape)\n"); send_key(VK_ESCAPE); }
        /* speed: the game's plus / minus / pause keys, as its speed dial's help says */
        if (pressed & B_RIGHT) send_key(VK_ADD);
        if (pressed & B_LEFT) send_key(VK_SUBTRACT);
        if (pressed & B_UP) send_key(VK_PAUSE);
    }
    hud_modes(0, now);
    /* B, a mode button or the build panel gone: nothing in hand */
    if (act_pressed(ACT_BACK) || act_pressed(ACT_BUILD) || act_pressed(ACT_EDICTS) || act_pressed(ACT_OVERLAYS) ||
        act_pressed(ACT_MENU) || (hold_slot >= 0 && !find_ctl(440 + hold_slot))) hold_slot = -1;
    if (act_pressed(ACT_BUILD) || act_pressed(ACT_EDICTS) || act_pressed(ACT_OVERLAYS) || act_pressed(ACT_MENU)) info_slot = -1;
    int d = act_pressed(ACT_PREV) ? -1 : act_pressed(ACT_NEXT) ? 1 : 0;
    if (d && hold_slot >= 0) turn_held(d);        /* the building in hand: turn it */
    else if (d && info_slot >= 0) cycle_info();   /* the picked info display: the next one */
    else if (d && !step_tabs(d))                   /* a panel's tabs, else the camera's zoom */
        press_ctl(d < 0 ? 218 : 219);
}

/* ------------------------------------------------------------------ button glyphs */
/* While a pad is connected, its buttons' glyphs are shown where a button does something that
 * the screen doesn't already say: LB / RB at the two ends of the tab row they step through
 * (above and below a book's tabs, down its side), at the foot of the build slot whose building
 * is in hand (they turn it), on the zoom buttons when they zoom; the mode buttons' and the
 * camera's buttons on the island's interface. Drawn over the shown image (vkg_overlay_image),
 * a little see-through, in the pad's own style; the glyph of an action is that of the first
 * button it is mapped to. */
static int glyph_of_buttons(uint32_t m) {
    static const struct { uint32_t bit; int g; } map[] = {
        {B_A, GLYPH_A}, {B_B, GLYPH_B}, {B_X, GLYPH_X}, {B_Y, GLYPH_Y}, {B_LB, GLYPH_LB}, {B_RB, GLYPH_RB},
        {B_LT, GLYPH_LT}, {B_RT, GLYPH_RT}, {B_LS, GLYPH_LS}, {B_RS, GLYPH_RS}, {B_START, GLYPH_MENU}, {B_BACK, GLYPH_VIEW},
    };
    for (unsigned i = 0; i < sizeof map / sizeof *map; i++) if (m & map[i].bit) return map[i].g;
    return -1;
}
#define GLYPH_ALPHA 215                          /* a little see-through */
/* glyph g turned by dir (see pad_glyph_dir), centred on game image point cx, cy, at the scale
 * where an unturned glyph is gh pixels high; kept inside the image */
static void glyph_dir_at(int g, int dir, int cx, int cy, int gh) {
    int pw, ph;
    const uint32_t *px = g >= 0 ? pad_glyph_dir(g, pad_ps, dir, &pw, &ph) : NULL;
    if (!px) return;
    int W, H; res_current_size(&W, &H);
    int gw = pw * gh / PAD_GLYPH_H, gt = ph * gh / PAD_GLYPH_H, x = cx - gw / 2, y = cy - gt / 2;
    if (x > W - gw) x = W - gw; if (x < 0) x = 0;
    if (y > H - gt) y = H - gt; if (y < 0) y = 0;
    vkg_overlay_image(x, y, gw, gt, pw, ph, px, GLYPH_ALPHA);
}
static void glyph_at(int g, int cx, int cy, int gh) { glyph_dir_at(g, 0, cx, cy, gh); }
/* its size drawn at that scale */
static int glyph_dir_w(int g, int dir, int gh) { int pw, ph; return pad_glyph_dir(g, pad_ps, dir, &pw, &ph) ? pw * gh / PAD_GLYPH_H : gh; }
static int glyph_dir_h(int g, int dir, int gh) { int pw, ph; return pad_glyph_dir(g, pad_ps, dir, &pw, &ph) ? ph * gh / PAD_GLYPH_H : gh; }
static int glyph_w(int g, int gh) { return glyph_dir_w(g, 0, gh); }
/* the shown tabs LB / RB step through now (the same choice as step_tabs): their bounds in
 * units, and whether they run down the side (a book) */
static int tab_bounds(int *x0, int *y0, int *x1, int *y1, int *down) {
    *x0 = *y0 = 1 << 30; *x1 = *y1 = -(1 << 30);
    for (unsigned b = 0; b < sizeof books / sizeof *books; b++) {
        if (!find_ctl(books[b].tab0)) continue;
        for (int n = 0; n < books[b].max; n++) {
            uint32_t c = find_ctl(books[b].tab0 + n);
            if (!c) break;
            int x, y, w, h; pad_ctl_rect(c, &x, &y, &w, &h);
            if (x < *x0) *x0 = x; if (y < *y0) *y0 = y;
            if (x + w > *x1) *x1 = x + w; if (y + h > *y1) *y1 = y + h;
        }
        *down = 1;
        return 1;
    }
    /* a row's buttons can be wider and higher than their pictures and overlap (the build
     * panel's are 248 units wide, 140 apart, the picture at the right): its ends are taken from
     * the spacing, or from the pictures where they were measured */
    for (unsigned r = 0; r < sizeof tab_rows / sizeof *tab_rows; r++) {
        int n = 0, xs[16], rmax = -(1 << 30), wmin = 1 << 30;
        for (unsigned id = tab_rows[r].lo; id <= tab_rows[r].hi && n < 16; id++) {
            uint32_t c = find_ctl(id);
            if (!c) continue;
            int x, y, w, h; pad_ctl_rect(c, &x, &y, &w, &h);
            if (y < *y0) *y0 = y; if (y + h > *y1) *y1 = y + h;
            if (x + w > rmax) rmax = x + w;
            if (w < wmin) wmin = w;
            xs[n++] = x;
        }
        if (!n) continue;
        int step = wmin;
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                if (xs[j] > xs[i] && xs[j] - xs[i] < step) step = xs[j] - xs[i];
        int lmin = 1 << 30;
        for (int i = 0; i < n; i++) if (xs[i] < lmin) lmin = xs[i];
        *x0 = step < wmin ? lmin + wmin - step : lmin;
        *x1 = rmax;
        /* where the pictures really are, measured on screen (units from the first button's left,
         * the last one's right, and the buttons' top) */
        static const struct { uint16_t lo; int16_t left, right, high; } pics[] = {
            {400, 119, 33, 103}, {450, 115, 3, 103}, {6200, 115, 3, 103} };
        for (unsigned i = 0; i < sizeof pics / sizeof *pics; i++)
            if (pics[i].lo == tab_rows[r].lo) { *x0 = lmin + pics[i].left; *x1 = rmax - pics[i].right; *y1 = *y0 + pics[i].high; }
        *down = 0;
        return 1;
    }
    return 0;
}
/* glyph g in a corner of control id's rectangle (0 top left, 1 top right, 2 bottom left,
 * 3 bottom right), if it is shown */
static void glyph_on(int g, unsigned id, int corner, float fx, float fy, int gh) {
    uint32_t c = find_ctl(id);
    if (!c || g < 0) return;
    int x, y, w, h; pad_ctl_rect(c, &x, &y, &w, &h);
    int gw = glyph_w(g, gh), in = gh / 10;
    int cx = corner & 1 ? (int)((x + w) * fx) - gw / 2 - in : (int)(x * fx) + gw / 2 + in;
    int cy = corner & 2 ? (int)((y + h) * fy) - gh / 2 - in : (int)(y * fy) + gh / 2 + in;
    glyph_at(g, cx, cy, gh);
}
static void draw_glyphs(int ctx) {
    static int off = -1;
    if (off < 0) { const char *e = getenv("TROPICO_PAD_GLYPHS"); off = e && *e == '0'; }
    if (off || !pad_connected || ctx == CTX_NONE) return;
    float fx = fget(UX_TO_PX), fy = fget(UY_TO_PX);
    int gh = (int)(100 * fy + 0.5f);
    if (gh < 24) gh = 24;
    int gprev = glyph_of_buttons(act_map[ACT_PREV]), gnext = glyph_of_buttons(act_map[ACT_NEXT]);
    /* with a building in hand or an info display picked, LB / RB act on that (no glyphs) */
    int holding = ctx == CTX_ISLAND && (hold_slot >= 0 || info_slot >= 0);
    int x0, y0, x1, y1, down, tabs = !holding && tab_bounds(&x0, &y0, &x1, &y1, &down);
    if (tabs) {
        int X0 = (int)(x0 * fx), Y0 = (int)(y0 * fy), X1 = (int)(x1 * fx), Y1 = (int)(y1 * fy);
        /* like the pad's shoulder buttons, their flat sides against the row's ends */
        int gap = gh / 16;
        if (down) {                              /* above the first tab and below the last */
            glyph_dir_at(gprev, 0, (X0 + X1) / 2, Y0 - glyph_dir_h(gprev, 0, gh) / 2 - gap, gh);
            glyph_dir_at(gnext, 2, (X0 + X1) / 2, Y1 + glyph_dir_h(gnext, 2, gh) / 2 + gap, gh);
        } else {                                 /* left of the first tab and right of the last */
            /* as high as the row's buttons */
            int rh = glyph_dir_h(gprev, 1, gh), th = gh;
            if (rh > 0) th = gh * (Y1 - Y0) / rh;
            if (th > gh) th = gh;
            if (th < 16) th = 16;
            int cy = (Y0 + Y1) / 2;
            glyph_dir_at(gprev, 1, X0 - glyph_dir_w(gprev, 1, th) / 2 - gap, cy, th);
            glyph_dir_at(gnext, 3, X1 + glyph_dir_w(gnext, 3, th) / 2 + gap, cy, th);
        }
    }
    if (ctx != CTX_ISLAND && !island_up) return; /* a window over the island leaves the HUD working */
    int hs = gh * 7 / 10;                        /* on the interface's buttons */
    if (ctx == CTX_ISLAND && !holding && !tabs) {   /* they zoom */
        glyph_on(gprev, 218, 0, fx, fy, hs);
        glyph_on(gnext, 219, 1, fx, fy, hs);
    }
    /* the camera's buttons: in their outer corners, clear of their pictures */
    glyph_on(GLYPH_LS, 216, 2, fx, fy, hs);
    glyph_on(GLYPH_RS, 217, 3, fx, fy, hs);
    glyph_on(glyph_of_buttons(act_map[ACT_BUILD]), 225, 0, fx, fy, hs);
    glyph_on(glyph_of_buttons(act_map[ACT_EDICTS]), 224, 0, fx, fy, hs);
    glyph_on(glyph_of_buttons(act_map[ACT_OVERLAYS]), 223, 0, fx, fy, hs);
    glyph_on(glyph_of_buttons(act_map[ACT_MENU]), 215, 0, fx, fy, hs);
}

/* Outlines that follow a button's shape: a button or picture (kind 1, 4) draws a picture, the frame of its
 * image (+0x44) given by its state (+0x7a, four u16 frames: normal, hover, pressed, off); a
 * picture with much of its box clear (a slanted tab, a round button) gets a ring around its
 * drawn pixels instead of the box, made once per picture and kept. */
int res_sprite_mask(uint32_t s, uint8_t *mask, int maxn, int *w, int *h, int *ox, int *oy);
/* readable guest memory (these pointers are only trusted once they check out) */
static int readable(uint32_t p, uint32_t n) { return p >= 0x10000 && p < 0x7fff0000 && !IsBadReadPtr((const void *)(uintptr_t)p, n); }
/* the level of pictures a control draws now: its image (+0x66), the entry its frame (+0x7a)
 * picks (0x502660 draws, 0x4eb330 sizes the control by that entry's bounds), first level */
static uint32_t ctl_level(uint32_t c) {
    unsigned k = M16(c + 6);
    if (k != 1 && k != 4) return 0;              /* buttons and pictures */
    uint32_t img = M32(c + 0x66);
    if (!readable(img, 0x10)) return 0;
    uint32_t ents = M32(img), ne = M16(img + 0xc);
    int fr = (int16_t)M16(c + 0x7a);
    if (fr < 0 || (uint32_t)fr >= ne || ne > 4096 || !readable(ents + 0x40 * fr, 0x40)) return 0;
    uint32_t ent = ents + 0x40 * fr, lv = M32(ent + 0x1e);
    if ((int8_t)M8(ent + 0x12) < 1 || !readable(lv, 0x1e)) return 0;
    int n = M8(lv + 5);
    if (!n || n > 64 || !readable(M32(lv + 0x1a), 0x15 * n)) return 0;
    return lv;
}
static struct { uint32_t lv; int t; uint32_t *px; int w, h; } rings[24]; static int nrings;
static int shape_ring(uint32_t c, int t, int *rw, int *rh, const uint32_t **px) {
    uint32_t lv = ctl_level(c);
    if (!lv) return 0;
    int k = 0;
    while (k < nrings && !(rings[k].lv == lv && rings[k].t == t)) k++;
    if (k == nrings) {
        if (nrings >= 24) return 0;
        rings[k].lv = lv; rings[k].t = t; rings[k].px = NULL; nrings++;
        int n = M8(lv + 5); uint32_t sp = M32(lv + 0x1a);
        int x0 = 1 << 30, y0 = 1 << 30, x1 = -(1 << 30), y1 = -(1 << 30);
        for (int i = 0; i < n; i++) {
            uint32_t s = sp + 0x15 * i;
            int sx = (int16_t)M16(s), sy = (int16_t)M16(s + 2), sw = (int16_t)M16(s + 4), sh = (int16_t)M16(s + 6);
            if (sw <= 0 || sh <= 0) continue;
            if (sx < x0) x0 = sx; if (sy < y0) y0 = sy;
            if (sx + sw > x1) x1 = sx + sw; if (sy + sh > y1) y1 = sy + sh;
        }
        int w = x1 - x0, h = y1 - y0;
        {                                        /* the pictures must be the control's size */
            int cx, cy, cw, ch; pad_ctl_rect(c, &cx, &cy, &cw, &ch);
            int pw = (int)(cw * fget(UX_TO_PX)), ph = (int)(ch * fget(UY_TO_PX));
            if (w <= 0 || h <= 0 || w > 1024 || h > 1024 || abs(w - pw) > pw / 8 + 4 || abs(h - ph) > ph / 8 + 4) {
                if (padlog >= 2) rt_log("pad: id %u pictures %dx%d, control %dx%d: box outline\n", M16(c + 4), w, h, pw, ph);
                return 0;
            }
        }
        static uint8_t mask[1024 * 1024], part[512 * 512];
        memset(mask, 0, (size_t)w * h);
        for (int i = 0; i < n; i++) {
            uint32_t s = sp + 0x15 * i;
            int pw, ph, ox, oy;
            if (!readable(M32(s + 9), 4) || !res_sprite_mask(s, part, (int)sizeof part, &pw, &ph, &ox, &oy)) return 0;
            for (int y = 0; y < ph; y++)
                for (int x = 0; x < pw; x++)
                    if (part[y * pw + x]) mask[(oy - y0 + y) * w + (ox - x0 + x)] = 1;
        }
        int fill = 0;
        for (int i = 0; i < w * h; i++) fill += mask[i];
        if (padlog >= 2) rt_log("pad: id %u pictures %dx%d, %d%% drawn\n", M16(c + 4), w, h, 100 * fill / (w * h));
        if (fill * 100 >= w * h * 88) return 0;  /* a box: the box outline does */
        int T = 2 * t, ow = w + 2 * T, oh = h + 2 * T;
        uint32_t *o = calloc((size_t)ow * oh, 4);
        for (int y = 0; y < oh; y++)
            for (int x = 0; x < ow; x++) {
                int sx = x - T, sy = y - T;
                if (sx >= 0 && sy >= 0 && sx < w && sy < h && mask[sy * w + sx]) continue;
                int best = 1 << 30;              /* squared distance to the picture, within T */
                for (int dy = -T; dy <= T; dy++)
                    for (int dx = -T; dx <= T; dx++) {
                        int qx = sx + dx, qy = sy + dy;
                        if (qx < 0 || qy < 0 || qx >= w || qy >= h || !mask[qy * w + qx]) continue;
                        int d = dx * dx + dy * dy;
                        if (d < best) best = d;
                    }
                if (best <= t * t) o[y * ow + x] = 0xffffd040;
                else if (best <= T * T) o[y * ow + x] = 0xff201008;
            }
        rings[k].px = o; rings[k].w = ow; rings[k].h = oh;
    }
    if (!rings[k].px) return 0;
    *rw = rings[k].w; *rh = rings[k].h; *px = rings[k].px;
    return 1;
}

/* the focus outline, for controls whose own hover art is slight or absent (a dark frame with a
 * gold one inside, so it reads on any background); the animated menu entries light up alone */
static void draw_focus(int ctx) {
    vkg_overlay_clear();
    int drive = active && ctx == CTX_ISLAND && cur_px >= 0;
    hide_cursor(drive);
    if (drive && cur_alpha > 0) {
        cursor_image();
        if (cimg_w && cur_alpha >= 255) vkg_overlay_cursor((int)cur_px, (int)cur_py, cimg_w, cimg_h, cimg_hx, cimg_hy, cur_img);
        else if (cimg_w)                         /* fading: a blended picture */
            vkg_overlay_image((int)cur_px - cimg_hx, (int)cur_py - cimg_hy, cimg_w, cimg_h, cimg_w, cimg_h, cur_img, cur_alpha);
    }
    draw_glyphs(ctx);
    if (!active || !focus || ctx == CTX_NONE || (ctx == CTX_ISLAND && world)) return;
    int i = cand_of(focus);
    if (i < 0 || (ctx == CTX_MENU && M16(focus + 6) == 128)) return;
    float fx = fget(UX_TO_PX), fy = fget(UY_TO_PX);
    int x = (int)(cands[i].x * fx), y = (int)(cands[i].y * fy);
    int w = (int)(cands[i].w * fx), h = (int)(cands[i].h * fy);
    int W, H; res_current_size(&W, &H);
    int t = H >= 1200 ? 3 : 2;
    int ow, oh; const uint32_t *ring;
    if (!is_wage(M16(focus + 4)) && shape_ring(focus, t, &ow, &oh, &ring)) {   /* the picture's own shape (not a group) */
        vkg_overlay_image(x - 2 * t, y - 2 * t, ow, oh, ow, oh, ring, 255);
        return;
    }
    vkg_overlay_frame(x - t, y - t, w + 2 * t, h + 2 * t, t, 0xff201008);
    vkg_overlay_frame(x, y, w, h, t, 0xffffd040);
}

void pad_tick(void) {
    if (padlog < 0) { const char *e = getenv("TROPICO_PAD_LOG"); padlog = e ? atoi(e) : 0; }
    if (!cfg.enabled) return;
    uint32_t now = harness_now_ms();
    if (now == last_ms) return;                  /* once per frame (PeekMessageA runs in loops) */
    last_ms = now;
    build_tick();                                /* mouse or controller: the turn arrows, R */
    if (padlog >= 2) {                           /* the control the engine has under the hover */
        static uint32_t hov_prev;
        uint32_t h = M32(0x60a694);
        if (h != hov_prev) rt_log("pad: engine hover %08x id %u kind %u\n", h, h ? M16(h + 4) : 0, h ? M16(h + 6) : 0);
        hov_prev = h;
    }

    pad_raw r = {0};
    int got = 0;
    if (virt_on) {
        r = virt; got = 1;
        { const char *e = getenv("TROPICO_PAD_STYLE"); pad_ps = e && !_stricmp(e, "ps"); }   /* the glyphs' style */
        if (virt_tap_until && (int32_t)(now - virt_tap_until) >= 0) { virt.held = 0; virt_tap_until = 0; }
    } else {
        got = xi_read(&r, now);
        if (got) pad_ps = 0;
        else if ((got = hid_read(&r)) != 0) pad_ps = 1;   /* an Xbox pad wins over a PlayStation one */
    }
    pad_connected = got;
    if (!got) memset(&r, 0, sizeof r);
    if (!virt_on) { deadzone(&r.lx, &r.ly, cfg.dead_l); deadzone(&r.rx, &r.ry, cfg.dead_r); }
    if (r.lt >= cfg.trigger) r.held |= B_LT;
    if (r.rt >= cfg.trigger) r.held |= B_RT;
    cur = r;
    pressed = cur.held & ~held_prev;
    held_prev = cur.held;
    if (pressed || cur.lx * cur.lx + cur.ly * cur.ly > 0.25f || cur.rx * cur.rx + cur.ry * cur.ry > 0.25f) {
        if (!active && padlog) rt_log("pad: controller takes over\n");
        active = 1;
    }

    uint32_t win = gather();
    int ctx = win ? CTX_MENU : island_up ? CTX_ISLAND : CTX_NONE;
    if (ctx != ctx_prev && padlog) rt_log("pad: context %s\n", ctx_name[ctx]);
    ctx_prev = ctx;
    if (!active) { focus = 0; draw_focus(ctx); return; }   /* the mouse's hover stands; the glyphs show */

    if (ctx == CTX_MENU) {
        if (!focus || cand_of(focus) < 0 || win != focus_win) set_focus(default_focus(win), win);
        int d = nav_dir();
        if (d < 0) nav_dir_prev = 0xff;
        else if ((uint32_t)d != nav_dir_prev || (int32_t)(now - nav_next) >= 0) {
            nav_next = now + ((uint32_t)d != nav_dir_prev ? cfg.rep_delay : cfg.rep_rate);
            nav_dir_prev = (uint32_t)d;
            if (is_wage(M16(focus + 4)) && d >= 2) wage_step(d == 3 ? 1 : -1);
            else { uint32_t n = neighbour(focus, d); if (n) set_focus(n, win); }
        }
        if (act_pressed(ACT_CONFIRM) && focus && !is_wage(M16(focus + 4))) {
            int i = cand_of(focus);
            if (padlog) rt_log("pad: activate id %u\n", M16(focus + 4));
            post_click(cands[i].x + cands[i].w / 2, cands[i].y + cands[i].h / 2);
        }
        if (act_pressed(ACT_BACK)) { if (padlog) rt_log("pad: back (Escape)\n"); send_key(VK_ESCAPE); }
        if (act_pressed(ACT_PREV)) step_tabs(-1);   /* the edicts' or the settings book's tabs */
        if (act_pressed(ACT_NEXT)) step_tabs(1);
        if (island_up) hud_modes(1, now);       /* a window over the island: its HUD still works */
        world_release();
    } else if (ctx == CTX_ISLAND) {
        island_tick(now);
    } else { focus = 0; world_release(); }
    draw_focus(ctx);
    (void)act_name;
}
