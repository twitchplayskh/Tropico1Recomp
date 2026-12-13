/* Extended resolutions (up to 2880x2160, 4:3 at the height of a 4K screen).
 *
 * The engine knows five display modes. Everything about a mode is looked up by its index
 * ("slot", cfg [0x612fec]+0x18) in fixed five-entry tables:
 *   0x5a0fa0  width, height                      (mode list, labels, surface sizes)
 *   0x5a7500  5 view rectangles per mode, 16 bytes each (game view at the 5 view sizes)
 *   0x5a8fb8  movie prefix string per mode ("06" .. "16", Bink files 16xxxx.bik)
 *   0x5a12d8  pointer to a movie prefix per mode
 *   0x60c998  device/format descriptors, [36 device tuples][5 modes][2], 64 bytes each
 * and the options menu cycles slot = (slot +- 1) % 5. The UI already scales with the
 * resolution (it is laid out from the width/height in the table), so a new resolution
 * only needs a slot that holds its values.
 *
 * So the slots are used as a cache: res_tab is the full list, slot_res[] says which
 * entry each slot holds. Choosing a resolution in the menu loads it into a slot other than
 * the current one (the engine skips a mode change to the slot it is already in) and lets
 * the engine switch to that slot as usual. The current resolution is always
 * slot_res[current slot], so a refused mode change (engine falls back to the old slot)
 * needs no extra bookkeeping.
 *
 * The choice is kept in <save overlay>\data2\recomp_res.txt (the game's own config file
 * keeps a slot index, which stays valid for the original executable).
 * TROPICO_RES=WxH picks a resolution for one run (scripted tests). */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "lifted.h"
#include "runtime.h"
#include "vk.h"
#include "lifted_decls.h"

typedef struct { int w, h; const char *movie; } res_t;
/* By height, then width; wider than 4:3 shows more of the island (uiscale.c). The art set
 * (the movie prefix also names the .imm set: .i06 .. .i16) is one made for 4:3: "12" is drawn
 * for 1280x1024, which is taller than 4:3, so a 4:3 or wider mode scaled from it by the height
 * runs off the bottom of the screen; they use "10" or "16". The desktop's own size is added
 * when it is missing (res_init). */
static const res_t base_tab[] = {
    { 640, 480, "06" }, { 800, 600, "08" }, { 1280, 720, "10" }, { 1024, 768, "10" },
    { 1600, 900, "16" }, { 1280, 1024, "12" }, { 1440, 1080, "16" }, { 1920, 1080, "16" },
    { 2560, 1080, "16" }, { 1600, 1200, "16" }, { 1920, 1200, "16" }, { 1920, 1440, "16" },
    { 2560, 1440, "16" }, { 3440, 1440, "16" }, { 2048, 1536, "16" }, { 2560, 1600, "16" },
    { 2560, 1920, "16" }, { 2880, 2160, "16" }, { 3840, 2160, "16" },
};
enum { NBASE = sizeof base_tab / sizeof base_tab[0], NRES = NBASE + 2, NSLOT = 5 };
static res_t res_tab[NRES];
static int nres;
static int orig_res[NSLOT];   /* what the slots hold in the original */
static int slot_res[NSLOT];   /* which entry each engine slot holds */
static void screen_size(int *w, int *h);
static int desk_w, desk_h;
static void res_init(void) {
    if (nres) return;
    screen_size(&desk_w, &desk_h);
    for (int i = 0; i < NBASE; i++) res_tab[nres++] = base_tab[i];
    /* the desktop's own size, and a size TROPICO_RES asks for (the Android launcher's render
     * resolution: a fraction of the phone's screen), when the table lacks them */
    int ew = 0, eh = 0;
    const char *env = getenv("TROPICO_RES");
    if (!env || sscanf(env, "%dx%d", &ew, &eh) != 2) ew = eh = 0;
    for (int k = 0; k < 2; k++) {
        int w = k ? ew : desk_w, h = k ? eh : desk_h;
        int have = 0;
        for (int i = 0; i < nres; i++) have |= res_tab[i].w == w && res_tab[i].h == h;
        if (!have && nres < NRES && w >= 640 && h >= 480 && w * 3 >= h * 4) {
            res_t e = { w, h, h < 900 ? "10" : "16" };
            int i = nres++;
            while (i > 0 && (res_tab[i - 1].h > e.h || (res_tab[i - 1].h == e.h && res_tab[i - 1].w > e.w))) { res_tab[i] = res_tab[i - 1]; i--; }
            res_tab[i] = e;
        }
    }
    static const int ow[NSLOT] = { 640, 800, 1024, 1280, 1600 }, oh[NSLOT] = { 480, 600, 768, 1024, 1200 };
    for (int k = 0; k < NSLOT; k++)
        for (int i = 0; i < nres; i++) if (res_tab[i].w == ow[k] && res_tab[i].h == oh[k]) orig_res[k] = slot_res[k] = i;
}

#define CFG       M32(0x612fec)
#define SLOT      M32(CFG + 0x18)
#define GAME_SLOT M32(CFG + 0x48)
#define MODE_TAB  0x5a0fa0u
#define RECT_TAB  0x5a7500u
#define MOVIE_STR 0x5a8fb8u
#define MOVIE_PTR 0x5a12d8u
#define DESC      0x60c998u

static int32_t view_saved[NSLOT] = { -1, -1, -1, -1, -1 };   /* full view bottom before res_view_full */
static int is_wide(int r) { return res_tab[r].w * 3 > res_tab[r].h * 4; }
double ui_setting(void);   /* uiscale.c */
void res_view_full(int on);
static int32_t orig_rects[NSLOT][5][4];
static int snap_done;

static void snapshot(void) {
    res_init();
    if (snap_done) return;
    snap_done = 1;
    for (int s = 0; s < NSLOT; s++)
        for (int k = 0; k < 5; k++)
            for (int c = 0; c < 4; c++) orig_rects[s][k][c] = (int32_t)M32(RECT_TAB + 16u * (s * 5 + k) + 4u * c);
}

int res_find(int w, int h) {
    res_init();
    for (int i = 0; i < nres; i++) if (res_tab[i].w == w && res_tab[i].h == h) return i;
    return -1;
}

/* write entry r into engine slot s */
static void load_slot(int s, int r) {
    snapshot();
    const res_t *e = &res_tab[r];
    W32(MODE_TAB + 8u * s, e->w); W32(MODE_TAB + 8u * s + 4, e->h);
    /* view rectangles: the full view is the width by 72% of the height; the four smaller
     * views are inset by fixed amounts (same rule as the original five rows) */
    int orig = -1;
    for (int k = 0; k < NSLOT; k++) if (orig_res[k] == r) orig = k;
    for (int k = 0; k < 5; k++) {
        int32_t q[4];
        if (orig >= 0) memcpy(q, orig_rects[orig][k], sizeof q);
        else {
            int vh = (int)(e->h * 0.72 - 0.5);
            if (!k) { q[0] = 0; q[1] = 0; q[2] = e->w - 1; q[3] = vh; }
            else { q[0] = 33 + 40 * k; q[1] = 20 * k; q[2] = e->w - 1 - q[0]; q[3] = vh - 40 - 20 * k; }
        }
        for (int c = 0; c < 4; c++) W32(RECT_TAB + 16u * (s * 5 + k) + 4u * c, q[c]);
    }
    memcpy((void *)(uintptr_t)(MOVIE_STR + 4u * s), e->movie, 3);
    W32(MOVIE_PTR + 4u * s, MOVIE_STR + 4u * s);
    slot_res[s] = r;
    view_saved[s] = -1;
    if (ui_setting() < 0.999 || is_wide(r)) {   /* full view to the bottom (uiscale.c) */
        view_saved[s] = (int32_t)M32(RECT_TAB + 16u * (s * 5) + 12);
        W32(RECT_TAB + 16u * (s * 5) + 12, e->h - 1);
    }
}

/* the screen the game window is on (physical pixels; the process is DPI aware) */
static void screen_size(int *w, int *h) {
    HDC dc = GetDC(NULL);
    *w = GetDeviceCaps(dc, HORZRES); *h = GetDeviceCaps(dc, VERTRES);
    ReleaseDC(NULL, dc);
}
/* Which resolutions the current setup can show.
 *  - fullscreen: anything up to the screen size. A mode the monitor lacks is shown scaled
 *    with the aspect kept (present.c); with TROPICO_PRESENT=native it must be a real mode.
 *  - windowed: the window (frame and caption included) has to fit on the screen.
 *  - hardware 3D: the system's Direct3D 7 refuses a device on a render target larger
 *    than 2048x1536 (CreateDevice -> DDERR_INVALIDOBJECT), so that is the ceiling there;
 *    fullscreen scaling still fills the screen. */
#define HW_MAX_W 2048
#define HW_MAX_H 1536
static int allowed(int r) {
    int sw, sh; screen_size(&sw, &sh);
    int w = res_tab[r].w, h = res_tab[r].h;
    if (w > sw || h > sh) return 0;
    uint32_t c = CFG;
    if (!c) return 1;
    if (M32(c + 0x10) && !g_vk && (w > HW_MAX_W || h > HW_MAX_H)) return 0;
    if (M32(c + 0x1c)) {
        RECT rc = { 0, 0, w, h };
        AdjustWindowRect(&rc, WS_OVERLAPPED | WS_CAPTION | WS_SYSMENU | WS_MINIMIZEBOX, FALSE);
        RECT wa; SystemParametersInfoA(SPI_GETWORKAREA, 0, &wa, 0);
        if (rc.right - rc.left > wa.right - wa.left || rc.bottom - rc.top > wa.bottom - wa.top) return 0;
    } else if (!g_ps && !g_vk) {
        DEVMODEA dm; memset(&dm, 0, sizeof dm); dm.dmSize = sizeof dm;
        int found = 0;
        for (DWORD i = 0; !found && EnumDisplaySettingsA(NULL, i, &dm); i++)
            found = (int)dm.dmPelsWidth == w && (int)dm.dmPelsHeight == h;
        if (!found) return 0;
    }
    return 1;
}
/* the largest allowed resolution not above r */
/* Listed in the settings (slider, F6/F7): the original resolutions, the 4:3 one at the full
 * height of the desktop, and those with the desktop's own shape (widescreen on a widescreen
 * monitor, its own size included); TROPICO_RES may still pick any entry. */
static int listed(int r) {
    int w = res_tab[r].w, h = res_tab[r].h;
    for (int k = 0; k < NSLOT; k++) if (orig_res[k] == r) return 1;
    if (desk_w <= 0 || desk_h <= 0) return 1;
    if (w * 3 == h * 4) return h == desk_h;
    double a = (double)w / h, d = (double)desk_w / desk_h;
    return a > d * 0.98 && a < d * 1.02;
}
static int best_allowed(int r) {
    for (int i = r; i >= 0; i--) if (allowed(i) && listed(i)) return i;
    for (int i = r; i >= 0; i--) if (allowed(i)) return i;
    return 0;
}

static void save_choice(int r) {
    char p[MAX_PATH];
    snprintf(p, sizeof p, "%s\\data2\\recomp_res.txt", vfs_root());
    FILE *f = fopen(p, "w");
    if (f) { fprintf(f, "%dx%d\n", res_tab[r].w, res_tab[r].h); fclose(f); }
}
static int load_choice(void) {
    const char *e = getenv("TROPICO_RES");
    int w = 0, h = 0;
    if (e && sscanf(e, "%dx%d", &w, &h) == 2) return res_find(w, h);
    char p[MAX_PATH];
    snprintf(p, sizeof p, "%s\\data2\\recomp_res.txt", vfs_root());
    FILE *f = fopen(p, "r");
    if (!f) return -1;
    int ok = fscanf(f, "%dx%d", &w, &h) == 2;
    fclose(f);
    return ok ? res_find(w, h) : -1;
}

int res_count(void) { res_init(); return nres; }
void res_size(int i, int *w, int *h) { *w = res_tab[i].w; *h = res_tab[i].h; }
/* with a smaller UI, or on a screen wider than 4:3, the full view (view size 0) reaches the
 * bottom of the screen; the interface is drawn over it. on = 0 puts the table back for the
 * 4:3 resolutions. */
void res_view_full(int on) {
    for (int s = 0; s < NSLOT; s++) {
        uint32_t a = RECT_TAB + 16u * (s * 5) + 12;
        int h = res_tab[slot_res[s]].h;
        if (on || is_wide(slot_res[s])) { if (view_saved[s] < 0) view_saved[s] = (int32_t)M32(a); W32(a, h - 1); }
        else if (view_saved[s] >= 0) { W32(a, view_saved[s]); view_saved[s] = -1; }
    }
}
int res_current(void) { res_init(); uint32_t s = CFG ? SLOT : 0; return s < NSLOT ? slot_res[s] : -1; }
void res_current_size(int *w, int *h) { int r = res_current(); *w = r >= 0 ? res_tab[r].w : 0; *h = r >= 0 ? res_tab[r].h : 0; }

static int allowed_list(int *a);
static int list_index(const int *a, int n, int r);
static int slot_for(int r, int i, int n, int cur, int dir);
/* 0x43907d: the config file has just been read into [0x612fec]. Put the saved resolution
 * into the configured slot before anything uses it. */
void hook_43907d(rt_cpu *cpu) {
    (void)cpu;
#ifdef RT_PORT
    /* the Android build is hardware 3D only: config +0x10 is the 3D mode the game copies into its
     * flag [0x5a0f8c] (the settings' radio buttons write both) */
    if (CFG) { W32(CFG + 0x10, 1); W32(0x5a0f8c, 1); }
#endif
    snapshot();
    res_view_full(ui_setting() < 0.999);
    int r = load_choice();
    /* cfg +0x18 is the slot shown now (the menus run in slot 0, 640x480), +0x48 the one the
     * game uses on the island (copied to +0x18 when a game starts) */
    uint32_t s = GAME_SLOT;
    if (s >= NSLOT) return;
    if (r < 0) {   /* nothing chosen yet: the desktop's own size */
        r = res_find(desk_w, desk_h);
        if (r >= 0) rt_log("res: no saved resolution, using the desktop's %dx%d\n", desk_w, desk_h);
    }
    { int sw, sh; screen_size(&sw, &sh); rt_log("res: desktop %dx%d\n", sw, sh); }
    if (r >= 0 && !allowed(r)) {
        int b = best_allowed(r);
        rt_log("res: saved %dx%d is not available here, using %dx%d\n", res_tab[r].w, res_tab[r].h, res_tab[b].w, res_tab[b].h);
        r = b;
    }
    /* the slot at its place along the list (slot_for: also keeps slot 0 for 640x480) */
    if (r >= 0) {
        int a[NRES], n = allowed_list(a);
        s = (uint32_t)slot_for(r, list_index(a, n, r), n, -1, 1);
        GAME_SLOT = s;
    }
    if (r >= 0 && r != slot_res[s]) {
        load_slot((int)s, r);
        rt_log("res: %dx%d (slot %u)\n", res_tab[r].w, res_tab[r].h, s);
    }
}

/* 0x52e480: display/device (re)initialisation. A renderer or window-mode switch in the
 * options can land on a resolution the new setup cannot show (2880x2160 in hardware 3D);
 * step down to the largest one that works rather than fail inside DirectDraw. */
void hook_52e480(rt_cpu *cpu) {
    (void)cpu;
    uint32_t s = CFG ? SLOT : NSLOT;
    if (s >= NSLOT) return;
    int r = slot_res[s];
    rt_log("res: display init, slot %u = %dx%d (table %ux%u)\n", s, res_tab[r].w, res_tab[r].h,
           M32(MODE_TAB + 8u * s), M32(MODE_TAB + 8u * s + 4));
    if (s != 0) {
        /* in game: the chosen resolution, or the largest that fits when it cannot be shown
         * (a 3840x2160 window does not fit a 3840x2160 screen). Switching to windowed, the
         * engine itself falls back to another of its slots, which may hold a much smaller
         * size; switching back, the choice is shown again. */
        int want = load_choice();
        if (want >= 0) {
            int t = allowed(want) ? want : best_allowed(want);
            if (t != r) {
                load_slot((int)s, t);
                rt_log("res: %dx%d chosen, showing %dx%d\n", res_tab[want].w, res_tab[want].h, res_tab[t].w, res_tab[t].h);
            }
            return;
        }
    }
    if (allowed(r)) return;
    int b = best_allowed(r);
    load_slot((int)s, b);
    rt_log("res: %dx%d is not available for this renderer/window mode, using %dx%d\n",
           res_tab[r].w, res_tab[r].h, res_tab[b].w, res_tab[b].h);
}

/* ------------------------------------------------------------------ resolution selector
 * The settings page's Resolution slider is the engine's slider control (type 0x200, object
 * 0x519170): +0xba its number of positions, +0xe2 its value; a click or drag sets the value
 * from the mouse along the track (0x519930: position * count / track length) and the page
 * handler 0x491280 gets it. The page gave it five positions (from its layout data) and used
 * the value as the engine slot, so with more resolutions than slots it could not show or
 * reach them all. Now:
 *  - the slider has one position per resolution this setup can show, smallest to largest
 *    (by pixel count), and its value is the resolution's place in that list (hook_490cad,
 *    where the page sets it); the label beside it shows the size, as before;
 *  - a chosen resolution is loaded into a free engine slot (any slot but the one in use,
 *    which the engine would not change to, and never slot 0, which the menus use and which
 *    only ever holds 640x480: they load art made only for that size, setuplb.i06);
 *  - F6/F7 step one resolution down/up through the same list. */
static int res_area(int r) { return res_tab[r].w * res_tab[r].h; }
static int allowed_list(int *a) {
    int n = 0;
    for (int r = 0; r < nres; r++) {
        if (!allowed(r) || !listed(r)) continue;
        int k = n++;
        while (k > 0 && (res_area(a[k - 1]) > res_area(r) || (res_area(a[k - 1]) == res_area(r) && res_tab[a[k - 1]].w > res_tab[r].w))) { a[k] = a[k - 1]; k--; }
        a[k] = r;
    }
    return n;
}
/* r's place in the list: r itself, else the nearest smaller one (0 if none) */
static int list_index(const int *a, int n, int r) {
    int i = 0;
    for (int k = 0; k < n; k++) {
        if (a[k] == r) return k;
        if (res_area(a[k]) <= res_area(r)) i = k;
    }
    return i;
}
/* the slot a resolution goes into: 640x480 in slot 0, others in slot 1..4 except the one in
 * use (cur; -1 at startup, where the place along the list is used) */
static int slot_for(int r, int i, int n, int cur, int dir) {
    (void)dir;
    if (r == orig_res[0]) return 0;
    if (cur < 0) { int t = n > 1 ? 1 + i * (NSLOT - 2) / (n - 1) : 1; return t < 1 ? 1 : t >= NSLOT ? NSLOT - 1 : t; }
    for (int t = 1; t < NSLOT; t++) if (t != cur && slot_res[t] == r) return t;   /* already there */
    for (int t = NSLOT - 1; t >= 1; t--) if (t != cur) return t;
    return 1;
}
/* Make resolution r the one the engine switches to next; returns the slot. The slot gets
 * the current slot's device descriptors (the engine refuses slots whose descriptor is empty). */
static int prepare_slot(int cur, int r, int dir) {
    int a[NRES], n = allowed_list(a);
    int t = slot_for(r, list_index(a, n, r), n, cur, dir);
    load_slot(t, r);
    if (t != cur)
        for (int tup = 0; tup < 36; tup++)
            for (int b = 0; b < 2; b++)
                memcpy((void *)(uintptr_t)(DESC + 64u * ((tup * NSLOT + t) * 2 + b)),
                       (void *)(uintptr_t)(DESC + 64u * ((tup * NSLOT + cur) * 2 + b)), 64);
    save_choice(r);
    rt_log("res: -> %dx%d (slot %d)\n", res_tab[r].w, res_tab[r].h, t);
    return t;
}

/* 0x4616ac: resolution hotkeys F7 (next) / F6 (previous). EAX = current slot, EDI = 1
 * (next) or 4 (previous); the original computes the new slot as (EAX + EDI) % 5, then
 * checks the slot's descriptor and calls the mode change 0x515450. Set EAX so that the
 * division yields the prepared slot (the current one at the end of the list: no change). */
static void res_dump(void);
void hook_4616ac(rt_cpu *cpu) {
    res_dump();
    int cur = (int)cpu->EAX, d = cpu->EDI == 1 ? 1 : -1;
    if (cur < 0 || cur >= NSLOT) return;
    int a[NRES], n = allowed_list(a), r0 = slot_res[cur], i = list_index(a, n, r0);
    if (n && a[i] != r0 && d > 0) i--;   /* the current one is not listed: "up" is the nearest above */
    i += d;
    int t = n && i >= 0 && i < n ? prepare_slot(cur, a[i], d) : cur;
    cpu->EAX = (uint32_t)(t - (int)cpu->EDI + NSLOT);
}

/* the slider: noted when the settings window adds it (uiscale.c) */
static uint32_t slider, slider_vt;
void res_slider_added(uint32_t c) { slider = c; slider_vt = M32(c); }
static int slider_ok(void) {
    return slider && M32(slider) == slider_vt && M16(slider + 4) == 0x1ea4 && M16(slider + 6) == 0x200;
}

/* 0x490cad: the settings page sets the slider (message 0x66 to control 0x1ea4) to the slot
 * in EDX. Give it one position per resolution and the current one's place instead. */
void hook_490cad(rt_cpu *cpu) {
    int cur = CFG ? (int)SLOT : -1;
    int a[NRES], n = allowed_list(a);
    if (cur < 0 || cur >= NSLOT || !n) return;
    if (slider_ok()) W32(slider + 0xba, (uint32_t)n);
    cpu->EDX = (uint32_t)list_index(a, n, slot_res[cur]);
}

/* 0x491325: the slider was moved; ESI = its value, which the original passes on as the slot
 * to change to. It is the place in the list: load that resolution into a free slot. */
void hook_491325(rt_cpu *cpu) {
    int v = (int)cpu->ESI, cur = CFG ? (int)SLOT : -1;
    int a[NRES], n = allowed_list(a);
    if (cur < 0 || cur >= NSLOT || !n) return;
    if (v < 0) v = 0;
    if (v >= n) v = n - 1;
    int r = a[v];
    cpu->ESI = (uint32_t)(r == slot_res[cur] ? cur : prepare_slot(cur, r, 1));
}

/* physical pixels for the whole process (window sizes, GetDeviceCaps, mouse) */
void res_dpi_init(void) {
    const char *e = getenv("TROPICO_DPI_AWARE");
    if (e && *e == '0') return;
    typedef BOOL (WINAPI *fn_t)(HANDLE);
    fn_t f = (fn_t)(void *)GetProcAddress(GetModuleHandleA("user32.dll"), "SetProcessDpiAwarenessContext");
    if (f) f((HANDLE)(intptr_t)-4);   /* DPI_AWARENESS_CONTEXT_PER_MONITOR_AWARE_V2 */
}

/* ------------------------------------------------------------------ UI art scaling
 * The resolution-dependent art (".imm" images; the archives hold one copy per mode as
 * .i06 .. .i16) only exists up to 1600x1200. In a larger mode the engine loads the "16"
 * set and lays it out in its 3200x2400 UI space scaled to the screen, so the pieces come
 * out too small with gaps between them. Each sprite of such an image is replaced, right
 * after it is loaded, by a copy scaled by (screen width / width the art was made for):
 * new RLE data and scaled width, height and offsets. The engine then works as if the
 * game had shipped art for this resolution (layout, hit testing, both blitters, textures).
 * Nearest-neighbour sampling keeps palette indices, alpha values and shadow pixels exact.
 *
 * Image object: [+0] entries (0x40 bytes, count u16 at +0xc); entry +0x1e levels (0x1e
 * bytes, count int8 at entry+0x12); level +0x1a sprites (0x15 bytes, count u8 at +5),
 * +0xe data block, +0xa its size. Sprite: int16 x, y, w, h, u8 flags, +9 RLE data.
 * RLE rows start with their own length in bytes (1 byte, or 2 big-endian with bit 15 set
 * when >= 128) and end with 0, the last row with 0xc0. */
static const int movie_base_w[] = { 640, 800, 1024, 1280, 1600 };
double ui_size(void);   /* uiscale.c */
static double ui_scale(void) {
    int r = res_current();
    if (r < 0) return ui_size();
    const char *m = res_tab[r].movie;
    static const char *const pre[] = { "06", "08", "10", "12", "16" };
    /* by the width, or on a wide screen by the height (the UI keeps its shape, uiscale.c) */
    for (int k = 0; k < 5; k++) if (!strcmp(m, pre[k])) {
        double fw = (double)res_tab[r].w / movie_base_w[k], fh = res_tab[r].h / (movie_base_w[k] * 0.75);
        return (fw < fh ? fw : fh) * ui_size();
    }
    return ui_size();
}

/* Bookkeeping for scaled sprites. A scaled sprite's data pointer (+9) points at a block we
 * allocated; that block's address is the key, so it does not matter where the engine keeps
 * the 0x15-byte sprite record (0x510d70 moves the records to a new array when a level's
 * sprite count changes). The entry keeps the engine's own pointer and header for undoing.
 * When 0x510d70 moves a level's data block it adds the move to every +9 pointer of the
 * level, ours included; lv_map remembers each level's block address so such a pointer can
 * be recognised (pointer - move = ours) and repaired. Blocks of images the engine drops
 * without 0x511b80 are leaked, never freed under the engine. */
typedef struct { uint32_t key, orig, blob; double f; int16_t oh[4], sh[4]; } scaled_t;
typedef struct { scaled_t *t; size_t cap, n; } smap;
static smap sc_map, lv_map;
static scaled_t *sm_find(smap *m, uint32_t key, int add) {
    if (m->n * 2 >= m->cap) {
        size_t nc = m->cap ? m->cap * 2 : 4096; scaled_t *nt = calloc(nc, sizeof *nt);
        for (size_t i = 0; i < m->cap; i++) if (m->t[i].key) {
            size_t h = (m->t[i].key * 2654435761u) & (nc - 1);
            while (nt[h].key) h = (h + 1) & (nc - 1);
            nt[h] = m->t[i];
        }
        free(m->t); m->t = nt; m->cap = nc;
    }
    size_t h = (key * 2654435761u) & (m->cap - 1);
    while (m->t[h].key && m->t[h].key != key) h = (h + 1) & (m->cap - 1);
    if (m->t[h].key) return &m->t[h];
    if (!add) return NULL;
    memset(&m->t[h], 0, sizeof m->t[h]);
    m->t[h].key = key; m->n++;
    return &m->t[h];
}
static void sm_remove(smap *m, uint32_t key) {
    scaled_t *e = sm_find(m, key, 0);
    if (!e) return;
    size_t i = (size_t)(e - m->t), j = i;   /* backward-shift deletion */
    for (;;) {
        m->t[i].key = 0;
        for (;;) {
            j = (j + 1) & (m->cap - 1);
            if (!m->t[j].key) { m->n--; return; }
            size_t k = (m->t[j].key * 2654435761u) & (m->cap - 1);
            if (i <= j ? (i < k && k <= j) : (i < k || k <= j)) continue;
            break;
        }
        m->t[i] = m->t[j]; i = j;
    }
}

enum { PX_NONE, PX_LIT, PX_TINT, PX_PAIR, PX_SHADOW };
#define PX(t, v) (((uint32_t)(t) << 24) | (v))
/* decode an RLE sprite into w*h pixel codes; returns 0 if the data does not fit w x h */
static int rle_decode(const uint8_t *p, int w, int h, uint32_t *g) {
    memset(g, 0, sizeof *g * (size_t)w * h);
    for (int y = 0; y < h; y++) {
        p += (*p & 0x80) ? 2 : 1;
        int x = 0;
        for (;;) {
            uint32_t op = *p++;
            if (!(op & 0x80)) {
                if (!op) break;
                for (uint32_t i = 0; i < op; i++, x++) if (x < w) g[y * w + x] = PX(PX_LIT, p[i]);
                p += op;
            } else if (op & 0x40) {
                if (!(op & 0x3f)) return 1;
                x += op & 0x3f;
            } else if (op & 0x20) {
                int n = op & 0xf; if (!n) n = *p++;
                if (op & 0x10) { for (int i = 0; i < n; i++, x++, p += 2) if (x < w) g[y * w + x] = PX(PX_PAIR, p[0] | p[1] << 8); }
                else { for (int i = 0; i < n; i++, x++, p++) if (x < w) g[y * w + x] = PX(PX_TINT, p[0]); }
            } else {
                int n = op & 7; if (!n) n = *p++;
                for (int i = 0; i < n; i++, x++) if (x < w) g[y * w + x] = PX(PX_SHADOW, (op >> 3) & 3);
            }
        }
    }
    return 1;
}
/* encode w*h pixel codes; returns malloc'd data and its size */
static uint8_t *rle_encode(const uint32_t *g, int w, int h, size_t *size) {
    size_t cap = (size_t)h * (w * 3 + 8) + 16, o = 0;
    uint8_t *b = malloc(cap);
    for (int y = 0; y < h; y++) {
        const uint32_t *r = g + (size_t)y * w;
        size_t start = o;
        o += 2;                              /* header, fixed up below */
        int end = w;
        while (end > 0 && !r[end - 1]) end--;
        for (int x = 0; x < end;) {
            uint32_t t = r[x] >> 24;
            int n = 1;
            while (x + n < end && (r[x + n] >> 24) == t && (t != PX_SHADOW || r[x + n] == r[x])) n++;
            int lim = t == PX_NONE ? 63 : t == PX_LIT ? 127 : 255;
            if (n > lim) n = lim;
            switch (t) {
            case PX_NONE: b[o++] = (uint8_t)(0xc0 | n); break;
            case PX_LIT: b[o++] = (uint8_t)n; for (int i = 0; i < n; i++) b[o++] = (uint8_t)r[x + i]; break;
            case PX_TINT: case PX_PAIR:
                if (n <= 15) b[o++] = (uint8_t)((t == PX_PAIR ? 0xb0 : 0xa0) | n);
                else { b[o++] = t == PX_PAIR ? 0xb0 : 0xa0; b[o++] = (uint8_t)n; }
                for (int i = 0; i < n; i++) {
                    b[o++] = (uint8_t)r[x + i];
                    if (t == PX_PAIR) b[o++] = (uint8_t)(r[x + i] >> 8);
                }
                break;
            case PX_SHADOW: {
                uint32_t tt = (r[x] & 3) << 3;
                if (n <= 7) b[o++] = (uint8_t)(0x80 | tt | n);
                else { b[o++] = (uint8_t)(0x80 | tt); b[o++] = (uint8_t)n; }
                break;
            }
            }
            x += n;
        }
        b[o++] = y == h - 1 ? 0xc0 : 0;
        size_t len = o - start - 2;          /* body + terminator */
        if (len + 1 < 128) {                 /* 1-byte header: move the body down one byte */
            memmove(b + start + 1, b + start + 2, len);
            o--; b[start] = (uint8_t)(len + 1);
        } else {
            size_t L = len + 2;
            b[start] = (uint8_t)(0x80 | (L >> 8)); b[start + 1] = (uint8_t)L;
        }
    }
    *size = o;
    return b;
}

/* a sprite's shape (pad.c's focus outlines): 1 where it is drawn, 0 where it is clear or only
 * shadow; its size and its offset. 0 when it is not a sprite this can read. */
int res_sprite_mask(uint32_t s, uint8_t *mask, int maxn, int *w, int *h, int *ox, int *oy) {
    int sw = (int16_t)M16(s + 4), sh = (int16_t)M16(s + 6);
    if (sw <= 0 || sh <= 0 || sw > 2048 || sh > 2048 || sw * sh > maxn) return 0;
    uint32_t data = M32(s + 9);
    if (data < 0x10000) return 0;
    uint32_t *g = malloc(sizeof *g * (size_t)sw * sh);
    if (!g) return 0;
    int ok = rle_decode((const uint8_t *)(uintptr_t)data, sw, sh, g);
    if (ok) for (int i = 0; i < sw * sh; i++) mask[i] = (g[i] >> 24) != PX_NONE && (g[i] >> 24) != PX_SHADOW;
    free(g);
    *w = sw; *h = sh; *ox = (int16_t)M16(s + 0); *oy = (int16_t)M16(s + 2);
    return ok;
}

static int sc_count, sc_fail;
/* scale sprite s (engine data pointer and header in place) by f; L = its level */
static void detach_texture(uint32_t s);
static void scale_sprite(uint32_t s, uint32_t L, double f) {
    int w = (int16_t)M16(s + 4), h = (int16_t)M16(s + 6);
    if (w <= 0 || h <= 0 || w > 4096 || h > 4096) return;
    int nw = (int)(w * f + 0.5), nh = (int)(h * f + 0.5);
    if (nw < 1) nw = 1;
    if (nh < 1) nh = 1;
    uint32_t *g = malloc(sizeof *g * (size_t)w * h), *ng = malloc(sizeof *ng * (size_t)nw * nh);
    if (!g || !ng || !rle_decode((const uint8_t *)(uintptr_t)M32(s + 9), w, h, g)) { free(g); free(ng); sc_fail++; return; }
    for (int y = 0; y < nh; y++) {
        int sy = (int)(((2 * y + 1) * (int64_t)h) / (2 * nh));
        for (int x = 0; x < nw; x++) {
            int sx = (int)(((2 * x + 1) * (int64_t)w) / (2 * nw));
            ng[(size_t)y * nw + x] = g[(size_t)sy * w + sx];
        }
    }
    size_t sz;
    uint8_t *d = rle_encode(ng, nw, nh, &sz);
    free(g); free(ng);
    if (!d) { sc_fail++; return; }
    scaled_t *e = sm_find(&sc_map, (uint32_t)(uintptr_t)d, 1);
    e->orig = M32(s + 9); e->blob = M32(L + 0xe); e->f = f;
    for (int i = 0; i < 4; i++) e->oh[i] = (int16_t)M16(s + 2 * i);
    detach_texture(s);
    W32(s + 9, e->key);
    W16(s + 0, (int16_t)lround(e->oh[0] * f));
    W16(s + 2, (int16_t)lround(e->oh[1] * f));
    W16(s + 4, nw); W16(s + 6, nh);
    for (int i = 0; i < 4; i++) e->sh[i] = (int16_t)M16(s + 2 * i);
    if (getenv("TROPICO_UI_DEBUG") && (e->oh[0] > 100 || e->oh[1] > 100))
        rt_log("res: sprite %08x level %08x offset %d,%d size %dx%d\n", s, L, e->oh[0], e->oh[1], e->oh[2], e->oh[3]);
    sc_count++;
}
/* In hardware mode a drawn sprite keeps its Direct3D texture: [+0x11] is the cache entry
 * (0x4f9670 makes it, in tiles chained at entry +0x14; each tile points back at the sprite
 * from +0x25, and freeing one, 0x4f9360, clears [sprite+0x11] through that). When the
 * sprite's pixels change size the texture is stale: detach it, so the engine makes a new
 * one, and let the old tiles age out of its cache, pointing their back-pointer at a dummy. */
static uint32_t *tex_dummy;   /* guest-addressable: calloc is the low arena in the port build */
static void detach_texture(uint32_t s) {
    uint32_t t = M32(s + 0x11);
    if (!tex_dummy) tex_dummy = calloc(8, 4);
    if (!t || !M32(0x5a0f8c)) return;
    for (int n = 0; t && n < 4096; t = M32(t + 0x14), n++)
        if (M32(t + 0x25) == s) W32(t + 0x25, (uint32_t)(uintptr_t)tex_dummy);
    W32(s + 0x11, 0);
}
/* put the engine's pointer and header back and free our block */
static void unscale_sprite(uint32_t s, scaled_t *e) {
    uint32_t k = e->key;
    detach_texture(s);
    W32(s + 9, e->orig);
    for (int i = 0; i < 4; i++) W16(s + 2 * i, e->oh[i]);
    sm_remove(&sc_map, k);
    free((void *)(uintptr_t)k);
}
/* our entry for sprite s, repairing a pointer the engine moved along with its level block */
static scaled_t *ours(uint32_t s, uint32_t L) {
    uint32_t d = M32(s + 9);
    scaled_t *e = d ? sm_find(&sc_map, d, 0) : NULL;
    if (e) return e;
    scaled_t *lv = sm_find(&lv_map, L, 0);
    uint32_t blob = M32(L + 0xe);
    if (!d || !lv || !blob || lv->blob == blob) return NULL;
    e = sm_find(&sc_map, d - (blob - lv->blob), 0);
    if (!e) return NULL;
    e->orig += blob - lv->blob;
    W32(s + 9, e->key);
    return e;
}

static int image_is_ui(uint32_t img) {
    uint32_t tab = M32(0x6136d0); int n = (int)M32(0x6136d4);
    for (int i = 0; i < n; i++) {
        uint32_t e = tab + 0x18 * i;
        if (M32(e + 0x14) != img || M8(e + 6) != 0) continue;
        const char *nm = (const char *)(uintptr_t)(e + 7);
        size_t L = strlen(nm);
        return L > 4 && !_stricmp(nm + L - 4, ".imm");
    }
    return 0;
}
static void fix_sprite(uint32_t s, uint32_t L, double f);
typedef void (*sprite_fn)(uint32_t spr, uint32_t level, double f);
static void each_sprite(uint32_t img, sprite_fn fn, double f) {
    uint32_t ents = M32(img), n = M16(img + 0xc);
    if (!ents) return;
    for (uint32_t e = 0; e < n; e++) {
        uint32_t ent = ents + 0x40 * e, lv = M32(ent + 0x1e);
        int nl = (int8_t)M8(ent + 0x12);
        if (!lv) continue;
        for (int l = 0; l < nl; l++) {
            uint32_t L = lv + 0x1e * l, spr = M32(L + 0x1a);
            int ns = M8(L + 5);
            if (spr) for (int k = 0; k < ns; k++) fn(spr + 0x15 * k, L, f);
            uint32_t blob = M32(L + 0xe);   /* remember where the level's block is now */
            if (blob && fn == fix_sprite) sm_find(&lv_map, L, 1)->blob = blob; else sm_remove(&lv_map, L);
        }
    }
}
static void fix_sprite(uint32_t s, uint32_t L, double f) {
    if (!M32(s + 9)) return;
    scaled_t *e = ours(s, L);
    if (e) {
        if (fabs(e->f - f) < 1e-9) return;                 /* scaled for this resolution */
        unscale_sprite(s, e);                              /* resolution changed: start over */
    }
    if (fabs(f - 1) > 0.001) scale_sprite(s, L, f);
}
static void drop_sprite(uint32_t s, uint32_t L, double f) {
    (void)f;
    scaled_t *e = ours(s, L);
    if (e) unscale_sprite(s, e);
}

/* 0x510d70 image load / stream-in (thiscall, image in ECX) */
void f_510d70(rt_cpu *cpu) {
    uint32_t img = cpu->ECX;
    lf_510d70(cpu);
    double f = ui_scale();
    if (getenv("TROPICO_RES_DEBUG")) {
        uint32_t tab = M32(0x6136d0); int n = (int)M32(0x6136d4);
        for (int i = 0; i < n; i++) {
            uint32_t e = tab + 0x18 * i;
            if (M32(e + 0x14) != img) continue;
            uint32_t ents = M32(img), lv = ents ? M32(ents + 0x1e) : 0, spr = lv ? M32(lv + 0x1a) : 0;
            rt_log("res: load image '%s' type %u ui %d first sprite %dx%d\n", (const char *)(uintptr_t)(e + 7), M8(e + 6),
                   image_is_ui(img), spr ? (int16_t)M16(spr + 4) : -1, spr ? (int16_t)M16(spr + 6) : -1);
        }
    }
    if ((fabs(f - 1) > 0.001 || sc_map.n) && image_is_ui(img)) {
        int before = sc_count;
        each_sprite(img, fix_sprite, f);
        static int logged;
        if (sc_count != before && logged++ < 40) rt_log("res: scaled %d sprites (x%.3f), %d total, %d undecodable\n", sc_count - before, f, sc_count, sc_fail);
    }
}
/* rescale every loaded UI image for the current factor (the UI size changed) */
void res_rescale_ui(void) {
    double f = ui_scale();
    uint32_t tab = M32(0x6136d0); int n = (int)M32(0x6136d4);
    int before = sc_count;
    for (int i = 0; i < n; i++) {
        uint32_t e = tab + 0x18 * i, img = M32(e + 0x14);
        if (!img || M8(e + 6) != 0) continue;
        const char *nm = (const char *)(uintptr_t)(e + 7);
        size_t L = strlen(nm);
        if (L > 4 && !_stricmp(nm + L - 4, ".imm")) each_sprite(img, fix_sprite, f);
    }
    rt_log("res: UI art rescaled to x%.3f (%d sprites)\n", f, sc_count - before);
}

/* 0x511b80 image free: give the engine back its own data pointers first */
void f_511b80(rt_cpu *cpu) {
    if (sc_map.n) each_sprite(cpu->ECX, drop_sprite, 1.0);
    lf_511b80(cpu);
}

/* engine exit routine: ECX = error message, or null for a normal quit (File menu > Quit,
 * closing the window); it exits without a box when windowed */
void hook_4e9b30(rt_cpu *cpu) {
    if (!cpu->ECX) { rt_log("engine: exit, no error (ret=%08x)\n", M32(cpu->ESP)); return; }
    rt_log("FATAL (engine): %.300s [edx=%08x ret=%08x]\n", (const char *)(uintptr_t)cpu->ECX, cpu->EDX, M32(cpu->ESP));
}

/* with TROPICO_RES_DEBUG, list the image resources and whether their first sprite is one
 * of ours (run from the resolution hotkey, so pressing F6/F7 takes a snapshot) */
static void res_dump(void) {
    if (!getenv("TROPICO_RES_DEBUG")) return;
    uint32_t tab = M32(0x6136d0); int n = (int)M32(0x6136d4);
    for (int i = 0; i < n; i++) {
        uint32_t e = tab + 0x18 * i, img = M32(e + 0x14);
        if (M8(e + 6) != 0 || !img) continue;
        uint32_t ents = M32(img), lv = ents ? M32(ents + 0x1e) : 0, spr = lv ? M32(lv + 0x1a) : 0;
        int sc = spr && M32(spr + 9) && sm_find(&sc_map, M32(spr + 9), 0) != NULL;
        rt_log("res: resource '%s' first sprite %dx%d scaled %d\n", (const char *)(uintptr_t)(e + 7),
               spr ? (int16_t)M16(spr + 4) : -1, spr ? (int16_t)M16(spr + 6) : -1, sc);
    }
}

static uint32_t tutref_img;   /* tutref.imm, the tutorial's circles (res_tutref_box) */
/* 0x4ef4b0 resource load by name (ECX = type, EDX = name; returns the object). An image
 * is loaded (0x510d70) before its table entry gets its name, so the UI check in f_510d70
 * misses first loads; scale ".imm" images here once the load has returned. */
void f_4ef4b0(rt_cpu *cpu) {
    uint32_t type = cpu->ECX;
    char name[64] = { 0 };
    if (cpu->EDX) strncpy(name, (const char *)(uintptr_t)cpu->EDX, sizeof name - 1);
    uint32_t ret = M32(cpu->ESP);
    lf_4ef4b0(cpu);
    uint32_t img = cpu->EAX;
    size_t L = strlen(name);
    if (getenv("TROPICO_RES_DEBUG")) rt_log("res: load type %u '%s' -> %08x from %08x\n", type, name, img, ret);
    if (type != 0 || !img || L <= 4 || _stricmp(name + L - 4, ".imm")) return;
    if (!_stricmp(name, "tutref.imm")) tutref_img = img;
    double f = ui_scale();
    if (fabs(f - 1) <= 0.001 && !sc_map.n) return;
    int before = sc_count;
    each_sprite(img, fix_sprite, f);
    static int logged;
    if (sc_count != before && logged++ < 40) rt_log("res: scaled %d sprites of %s (x%.3f)\n", sc_count - before, name, f);
}

/* The tutorial's red circles: tutref.imm holds one sprite per tutorial step (frame), a circle
 * whose offset places it on the full 3200x2400 screen picture the tutorial lays over the game
 * (0x49f860 / 0x49c3a0). uiscale.c moves that picture so the circle stays on what it marks. */
static int art_base_w(void) {
    int r = res_current();
    static const char *const pre[] = { "06", "08", "10", "12", "16" };
    if (r >= 0) for (int k = 0; k < 5; k++) if (!strcmp(res_tab[r].movie, pre[k])) return movie_base_w[k];
    return 1024;
}
/* the circle of tutorial frame n in 3200x2400 layout units (as at full UI size); 0 if unknown */
int res_tutref_box(int n, int *x, int *y, int *w, int *h) {
    uint32_t img = tutref_img;
    if (!img || n < 0 || n >= (int)M16(img + 0xc)) return 0;
    uint32_t ents = M32(img); if (!ents) return 0;
    uint32_t lv = M32(ents + 0x40 * n + 0x1e);
    if (!lv || (int8_t)M8(ents + 0x40 * n + 0x12) < 1 || M8(lv + 5) < 1) return 0;
    uint32_t s = M32(lv + 0x1a); if (!s) return 0;
    scaled_t *e = ours(s, lv);
    int16_t b[4];
    for (int i = 0; i < 4; i++) b[i] = e ? e->oh[i] : (int16_t)M16(s + 2 * i);
    if (b[2] <= 0 || b[3] <= 0) return 0;
    double k = 3200.0 / art_base_w();
    *x = (int)(b[0] * k); *y = (int)(b[1] * k); *w = (int)(b[2] * k); *h = (int)(b[3] * k);
    return 1;
}

/* for uiscale.c (the band under the panel gap) */
uint8_t *res_rle_encode(const uint32_t *g, int w, int h, size_t *size) { return rle_encode(g, w, h, size); }
void res_detach_texture(uint32_t s) { detach_texture(s); }
