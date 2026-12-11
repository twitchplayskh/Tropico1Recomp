/* UI size option.
 *
 * The engine lays every window out in a resolution-independent 3200x2400 "virtual" space:
 * .WIN files (loaded by 0x4e87c0) hold control rectangles in it (int16 x, y, w, h at
 * control +0xb..+0x11, copied to +0x4c..+0x52), and drawing / hit testing convert with four
 * floats computed on every mode change at 0x515059:
 *   [0x5a0ffc] = W / 3200   [0x5a0ff8] = 3200 / W   [0x5a1004] = H / 2400   [0x5a1000] = 2400 / H
 * With a UI size u < 1 these become u times smaller (u times larger for the inverses), so the
 * whole UI shrinks by u and the virtual space visible on screen grows to 3200/u x 2400/u.
 * Each control is then moved inside that larger space so it keeps its place on the screen:
 *   - the in-game interface (the window loaded at 0x4353d5): controls in the lower half keep
 *     to the bottom edge, centred horizontally (the panel is one picture made of several
 *     controls, so it moves as one); controls in the upper half keep to the top edge and to
 *     the left, centre or right by where they are;
 *   - every other window (dialogs, the shell's shared windows) is centred.
 * The size only applies while the island is on screen (the world view is set up each frame,
 * 0x52382a); menus keep the original layout. Switching moves the controls back and forth,
 * changes the factors and rescales the loaded UI art (res.c). Controls the engine sizes
 * itself (the panel picture 333, the island view 253) and full-screen windows are adjusted
 * every frame; see docs/ui_size.md.
 * Ctrl+Minus / Ctrl+Plus change the size in game (ui_hotkey, from hle_PeekMessageA).
 * The setting is kept in <save overlay>\data2\recomp_ui.txt (0.7 until the player changes
 * it); TROPICO_UI_SCALE overrides it. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "lifted.h"
#include "runtime.h"

void res_rescale_ui(void);                   /* res.c */
void res_view_full(int on);
void res_current_size(int *w, int *h);
void f_4f4aa0(rt_cpu *cpu);                  /* lifted: island view layout */
const char *vfs_root(void);

static int dbg = -1;
static int debug_on(void) { if (dbg < 0) dbg = getenv("TROPICO_UI_DEBUG") != NULL; return dbg; }

/* ------------------------------------------------------------------ setting */
static double g_setting = 0;                 /* 0.5 .. 1 */
static int g_active;                         /* applied right now */
static double g_u = 1;                       /* the size applied (1 out of game) */
static int32_t g_ex, g_ey;                   /* extra virtual width / height on screen while applied */

static void save_setting(void) {
    char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_ui.txt", vfs_root());
    FILE *f = fopen(p, "w");
    if (f) { fprintf(f, "%.2f\n", g_setting); fclose(f); }
}
/* the size until the player picks one: three Ctrl+Minus steps below full size */
#define UI_DEFAULT 0.7
double ui_setting(void) {
    if (g_setting <= 0) {
        const char *e = getenv("TROPICO_UI_SCALE");
        double v = UI_DEFAULT;
        if (e) v = atof(e);
        else {
            char p[MAX_PATH]; snprintf(p, sizeof p, "%s\\data2\\recomp_ui.txt", vfs_root());
            FILE *f = fopen(p, "r");
            if (f) { if (fscanf(f, "%lf", &v) != 1) v = UI_DEFAULT; fclose(f); }
        }
        if (v < 0.5 || v > 1.0) v = UI_DEFAULT;
        g_setting = v;
    }
    return g_setting;
}
/* the factor in effect now (res.c scales UI art by it) */
double ui_size(void) { return g_active ? g_u : 1.0; }

/* Widescreen: the 3200x2400 space is 4:3. On a wider screen the factors are made equal (by the
 * height), so the UI keeps its shape and the virtual width on screen grows to 2400 * W / H; the
 * extra width is laid out like the extra space of a smaller UI (panel split to the corners,
 * windows centred), at every size and in the menus too. */
static double aspect_w(void) {
    int W, H; res_current_size(&W, &H);
    return W > 0 && H > 0 && W * 3 > H * 4 ? 2400.0 * W / H : 3200.0;
}
static int32_t calc_ex(double u) { return (int32_t)(aspect_w() / u - 3200 + 0.0001); }
static int32_t calc_ey(double u) { return (int32_t)(2400 / u - 2400 + 0.0001); }

/* ------------------------------------------------------------------ factors */
static inline void wrf(uint32_t a, float f) { uint32_t v; memcpy(&v, &f, 4); W32(a, v); }
static void set_factors(void) {
    int W, H; res_current_size(&W, &H);
    if (W <= 0 || H <= 0) return;
    double u = ui_size(), aw = g_active ? aspect_w() : 3200.0;
    wrf(0x5a0ffc, (float)(W / aw * u)); wrf(0x5a0ff8, (float)(aw / W / u));
    wrf(0x5a1004, (float)(H / 2400.0 * u)); wrf(0x5a1000, (float)(2400.0 / H / u));
}
static void set_active(double u);
/* 0x5150be: the mode change has just stored the factors */
void hook_5150be(rt_cpu *cpu) {
    (void)cpu;
    /* a new resolution can change the widescreen extra: lay out again (an island frame
     * applies the size setting; until then the menus' layout) */
    if (g_active && (g_ex != calc_ex(g_u) || g_ey != calc_ey(g_u))) set_active(0);
    if (!g_active && aspect_w() > 3200.5) set_active(1.0);
    if (g_active) set_factors();
}

/* ------------------------------------------------------------------ control shifts */
/* ax, ay: anchor in halves of the extra virtual space (0 left/top, 1 centre, 2 right/bottom,
 * 3 stretched over it: the edge-scroll strips along the screen edges) */
typedef struct { uint32_t c, vt; uint16_t id, type; int16_t x, y, trim; uint8_t ax, ay; } shifted_t;
static shifted_t *sh; static int nsh, capsh;
static uint32_t cur_win, cur_from;
static uint32_t pic, pic_vt;                 /* the HUD's panel picture control */
static int pin_have; static int16_t pin_x, pin_y;
static uint32_t view, view_vt;               /* the HUD's island view control */
static uint32_t tut, tut_vt, tut_parent; static int tut_frame; static int16_t tut_x0, tut_y0;   /* the tutorial's circle (pin_tutorial) */
/* The panel (picture 333 and its controls, 3200 units wide) is split where its build buttons
 * end: the left piece (minimap, build buttons) keeps to the bottom left, the right piece
 * (parchment, dial, money and date) to the bottom right, with the island between them. */
#define PANEL_SPLIT 1066
static int panel_extra(void) { return g_ex; }

/* 0x4e87c0 window load (thiscall): ECX = window, [ESP+4] x, [ESP+8] y */
/* full-screen windows (3200x2400 at 0,0): their size also clips what they draw (text), so
 * while the UI is smaller they cover the larger virtual screen. Window: +0x11 x, +0x15 y,
 * +0x19 w, +0x1d h (int32). */
/* Windows loaded at a position other than 0,0 (options menu, almanac): their controls are
 * relative to the window, and the engine places some of them itself (the almanac's tabs) and
 * moves the window when it is dragged, so the window as a whole moves to the centre of the
 * larger space instead (dx/dy: the shift it has now). */
typedef struct { uint32_t w, vt, from; int placed; int32_t dx, dy, bottom0; int redraw; int32_t ox, oy; } win_t;
static win_t wins[256]; static int nwins;
static void note_window(uint32_t w, int placed) {
    int i = 0;
    while (i < nwins && wins[i].w != w) i++;
    if (i == nwins) {
        if (nwins == 256) { memmove(wins, wins + 1, sizeof wins[0] * 255); nwins--; i--; }
        nwins++;
    }
    wins[i].w = w; wins[i].vt = M32(w); wins[i].placed = placed; wins[i].from = cur_from; wins[i].dx = wins[i].dy = wins[i].bottom0 = wins[i].redraw = 0;   /* the load sets the position */
}
/* the window is built during the load, so its vtable is taken when a child is added */
static int is_placed(uint32_t w) {
    for (int i = 0; i < nwins; i++) if (wins[i].w == w) { wins[i].vt = M32(w); return wins[i].placed; }
    return 0;
}
static void shift_windows(int on) {
    for (int i = 0; i < nwins; i++) {
        win_t *v = &wins[i];
        /* placed 2: kept to the bottom right with the panel's parchment they sit on (info panels) */
        int32_t dx = on ? g_ex / (v->placed == 2 ? 1 : 2) : 0, dy = on ? g_ey / (v->placed == 2 ? 1 : 2) : 0;
        if (!v->placed || M32(v->w) != v->vt) continue;
        /* The almanac (0x406656) hangs its Exit tag (y 1879..1916) below the area in +0x21..+0x2d
         * (x0, y0, x1, y1 in the window) that the island is drawn under; at full size the tag
         * lies on the panel, smaller it would lie on the island, which draws over it. So the
         * area reaches down to the tag while the UI is smaller. */
        if (v->from == 0x406656) {
            int32_t b = (int32_t)M32(v->w + 0x2d);
            if (on && !v->bottom0 && b < 1920) { v->bottom0 = b; W32(v->w + 0x2d, 1920); }
            else if (!on && v->bottom0) { if (b == 1920) W32(v->w + 0x2d, (uint32_t)v->bottom0); v->bottom0 = 0; }
        }
        if (v->dx == dx && v->dy == dy) continue;
        if (!v->redraw) { v->ox = (int32_t)M32(v->w + 1); v->oy = (int32_t)M32(v->w + 5); }
        /* the rectangle is kept twice: +0x1.. (redraw areas, dragging) and +0x11.. (drawing) */
        for (int o = 0x1; o <= 0x11; o += 0x10) {
            W32(v->w + o, M32(v->w + o) + (uint32_t)(dx - v->dx));
            W32(v->w + o + 4, M32(v->w + o + 4) + (uint32_t)(dy - v->dy));
        }
        v->dx = dx; v->dy = dy;
        v->vt = M32(v->w);   /* "vt" is the first dword, and bytes 1..4 are the x just changed */
        if (debug_on()) rt_log("ui: window %08x moved by %d,%d\n", v->w, dx, dy);
        v->redraw = 1;
    }
}
/* A moved window has to be redrawn where it now is. The engine marks a window's area for
 * redrawing when it loads or moves it (0x4e8430 calls 0x4e6dd0 for the old and the new place),
 * but our move comes after the load, so only the place it was loaded at got marked. Hardware
 * 3D redraws only the marked areas (each one clipped with the viewport), so the options menu
 * showed only where its loaded place overlapped its moved place: cut off on the right or at
 * the bottom. 0x4e6dd0: ECX x0, EDX y0, [ESP+4] x1, [ESP+8] y1 (inclusive, 3200x2400 space),
 * [ESP+12] 0; pops 12. */
void f_4e6dd0(rt_cpu *cpu);
static void mark_area(rt_cpu *cpu, int32_t x, int32_t y, int32_t w, int32_t h) {
    if (w <= 0 || h <= 0) return;
    rt_cpu save = *cpu;
    cpu->ESP -= 0x40;
    cpu->ESP -= 4; W32(cpu->ESP, 0);
    cpu->ESP -= 4; W32(cpu->ESP, (uint32_t)(y + h - 1));
    cpu->ESP -= 4; W32(cpu->ESP, (uint32_t)(x + w - 1));
    cpu->ESP -= 4; W32(cpu->ESP, 0x4e8485u);
    cpu->ECX = (uint32_t)x; cpu->EDX = (uint32_t)y;
    f_4e6dd0(cpu);
    *cpu = save;
}
static void redraw_moved(rt_cpu *cpu) {
    for (int i = 0; i < nwins; i++) {
        win_t *v = &wins[i];
        if (!v->redraw) continue;
        v->redraw = 0;
        if (M32(v->w) != v->vt) continue;
        int32_t w = (int32_t)M32(v->w + 9), h = (int32_t)M32(v->w + 0xd);
        if (debug_on()) rt_log("ui: redraw window %08x from %d,%d to %d,%d size %dx%d\n", v->w, v->ox, v->oy, (int32_t)M32(v->w + 1), (int32_t)M32(v->w + 5), w, h);
        mark_area(cpu, v->ox, v->oy, w, h);
        mark_area(cpu, (int32_t)M32(v->w + 1), (int32_t)M32(v->w + 5), w, h);
    }
}
static void size_windows(int on) {
    int32_t W = on ? 3200 + g_ex : 3200, H = on ? 2400 + g_ey : 2400;
    int32_t W0 = on ? 3200 : 3200 + g_ex, H0 = on ? 2400 : 2400 + g_ey;
    for (int i = 0; i < nwins; i++) {
        uint32_t w = wins[i].w;
        if (M32(w) != wins[i].vt || wins[i].placed || M32(w + 0x11) || M32(w + 0x15)) continue;
        if ((int32_t)M32(w + 0x19) == W0 && (int32_t)M32(w + 0x1d) == H0) { W32(w + 0x19, (uint32_t)W); W32(w + 0x1d, (uint32_t)H); }
    }
}

void hook_4e87c0(rt_cpu *cpu) {
    cur_win = cpu->ECX; cur_from = M32(cpu->ESP);
    void audio_win_load(uint32_t from, uint32_t win); audio_win_load(cur_from, cpu->ECX);
    int placed = M32(cpu->ESP + 4) != 0 || M32(cpu->ESP + 8) != 0;
    if (placed && cur_from > 0x4829d0 && cur_from < 0x482f79) placed = 2;   /* info panels: kept to the bottom */
    note_window(cpu->ECX, placed);
    if (debug_on()) rt_log("ui: load window %08x at %d,%d from %08x\n", cpu->ECX, (int32_t)M32(cpu->ESP + 4),
                           (int32_t)M32(cpu->ESP + 8), cur_from);
}

static void move(uint32_t c, int dx, int dy, int dw, int dh) {
    W16(c + 0xb, (uint16_t)((int16_t)M16(c + 0xb) + dx)); W16(c + 0xd, (uint16_t)((int16_t)M16(c + 0xd) + dy));
    W16(c + 0x4c, (uint16_t)((int16_t)M16(c + 0x4c) + dx)); W16(c + 0x4e, (uint16_t)((int16_t)M16(c + 0x4e) + dy));
    W16(c + 0xf, (uint16_t)((int16_t)M16(c + 0xf) + dw)); W16(c + 0x11, (uint16_t)((int16_t)M16(c + 0x11) + dh));
    W16(c + 0x50, (uint16_t)((int16_t)M16(c + 0x50) + dw)); W16(c + 0x52, (uint16_t)((int16_t)M16(c + 0x52) + dh));
}
/* is the record still this control, at its original (unshifted) or shifted place? */
static void offsets(const shifted_t *s, int *dx, int *dy, int *dw, int *dh) {
    double ex = g_ex, ey = g_ey;
    *dx = s->ax == 3 ? 0 : (int)(ex * s->ax / 2); *dy = s->ay == 3 ? 0 : (int)(ey * s->ay / 2);
    *dw = s->ax == 3 ? (int)ex : 0; *dh = s->ay == 3 ? (int)ey : 0;
    *dx += s->trim; *dw -= s->trim;   /* cut off its left part (the status line, kept to the right piece) */
}
/* a moved control still there: the engine frees windows' controls, and freed memory can be
 * given back to the system, so its pages are checked before it is read */
static int alive(const shifted_t *s) {
    return s->c >= 0x10000 && !IsBadReadPtr((const void *)(uintptr_t)s->c, 0x13) && M32(s->c) == s->vt;
}
static int same(const shifted_t *s, int shifted) {
    if (!alive(s) || M16(s->c + 4) != s->id || M16(s->c + 6) != s->type) return 0;
    int x = (int16_t)M16(s->c + 0xb), y = (int16_t)M16(s->c + 0xd), dx = 0, dy = 0, dw, dh;
    if (shifted) offsets(s, &dx, &dy, &dw, &dh);
    return x == s->x + dx && y == s->y + dy;
}
static void apply_all(int on) {
    int k = 0;
    for (int i = 0; i < nsh; i++) {
        shifted_t *s = &sh[i];
        if (!same(s, !on)) continue;                       /* gone or moved by the engine: forget it */
        int dx, dy, dw, dh; offsets(s, &dx, &dy, &dw, &dh);
        if (!on) { dx = -dx; dy = -dy; dw = -dw; dh = -dh; }
        move(s->c, dx, dy, dw, dh);
        sh[k++] = *s;
    }
    nsh = k;
}

/* 0x52aa60 control destructor (base; every control's runs it), ECX = the control: it is
 * forgotten here, so its memory, freed and given to another control, is never taken for it */
void pad_ctl_gone(uint32_t c);   /* pad.c */
void hook_52aa60(rt_cpu *cpu) {
    uint32_t c = cpu->ECX;
    int k = 0;
    for (int i = 0; i < nsh; i++) if (sh[i].c != c) sh[k++] = sh[i];
    nsh = k;
    if (tut == c) tut = 0;
    pad_ctl_gone(c);
}

static int settings_hidden(uint32_t c);
static void add_child(uint32_t c, int x, int y, int w, int h);
/* 0x4e8710 add child (thiscall): ECX = parent, [ESP+4] = child */
void hook_4e8710(rt_cpu *cpu) {
    uint32_t c = M32(cpu->ESP + 4);
    if (!c) return;
    int x = (int16_t)M16(c + 0xb), y = (int16_t)M16(c + 0xd), w = (int16_t)M16(c + 0xf), h = (int16_t)M16(c + 0x11);
    if (debug_on()) rt_log("ui:   child %08x of %08x id %u type %u rect %d %d %d %d\n", c, cpu->ECX, M16(c + 4), M16(c + 6), x, y, w, h);
    uint32_t ret = M32(cpu->ESP);
    if ((ret == 0x49f92a || ret == 0x49c4eb) && M16(c + 4) == 21000 && M16(c + 6) == 4) {   /* the tutorial's circle */
        tut = c; tut_vt = M32(c); tut_x0 = (int16_t)x; tut_y0 = (int16_t)y;
        tut_parent = cpu->ECX;
        tut_frame = (int)M32(ret == 0x49f92a ? 0x59cd70 : 0x59bf68);
        return;
    }
    /* a control added to an info panel that is not the window loaded last (a building's panel
     * rebuilt when a letter over it closes) is placed as the panel's own controls are */
    if (cpu->ECX != cur_win) {
        int i = 0;
        while (i < nwins && wins[i].w != cpu->ECX) i++;
        if (i == nwins || wins[i].from <= 0x4829d0 || wins[i].from >= 0x482f79) return;   /* info panels only */
        uint32_t w0 = cur_win, f0 = cur_from;
        cur_win = cpu->ECX; cur_from = wins[i].from;
        add_child(c, x, y, w, h);
        cur_win = w0; cur_from = f0;
        return;
    }
    add_child(c, x, y, w, h);
}
static void add_child(uint32_t c, int x, int y, int w, int h) {
    if (settings_hidden(c)) return;
    if (is_placed(cur_win)) return;   /* placed windows move as a whole */
    /* a control already outside the 3200x2400 layout was placed from controls that have moved
     * (a building's drop-down list opens above its moved button): moving it again would put it
     * off screen */
    if (g_active && (x + w > 3200 || y + h > 2400)) return;
    /* ... and so was one added where a moved control now is: the list's background pictures,
     * made at its button's place with no size yet (they were moved again and drawn a whole
     * extra width to the right, over the money and the date) */
    if (g_active)
        for (int i = 0; i < nsh; i++)
            if (sh[i].c != c && sh[i].x != x && alive(&sh[i]) &&
                (int16_t)M16(sh[i].c + 0xb) == x && (int16_t)M16(sh[i].c + 0xd) + (int16_t)M16(sh[i].c + 0x11) >= y &&
                (int16_t)M16(sh[i].c + 0xd) - 400 <= y) return;
    int ax, ay;
    uint16_t type = M16(c + 6);
    int trim = 0;
    if (cur_from > 0x4829d0 && cur_from < 0x482f79) { ax = 2; ay = 2; }     /* info panels (0x4829d0): over the parchment */
    else if (cur_from != 0x4353d5 && cur_from != 0x4356f2) { ax = 1; ay = 1; }   /* HUD and its build buttons */
    else if (type == 128 && (x <= 0 || y <= 0 || x + w >= 3200 || y + h >= 2400)) {
        /* edge-scroll strip: stays on its edge, a long one stretches along it */
        ax = w > 1600 ? 3 : x + w / 2 < 1600 ? 0 : 2;
        ay = h > 1200 ? 3 : y + h / 2 < 1200 ? 0 : 2;
    }
    else if (x == 0 && y == 0 && w == 1024 && type == 4) return;   /* 268: unused full-screen picture, sized by the engine */
    else if (x == 0 && y == 0 && w == 1024 && type == 16) { view = c; view_vt = M32(c); return; }   /* 253: the island view */
    else if (M16(c + 4) == 333 && type == 4) {
        /* the panel picture: the engine gives it the panel band (0,1390 3200x1010, also where
         * the panel takes the mouse) and a draw offset that puts the art back at 0,0; it is
         * kept to the bottom centre each frame (pin_picture) */
        pic = c; pic_vt = M32(c); pin_have = 0; return;
    }
    else if (M16(c + 4) == 255 && type == 2 && x < PANEL_SPLIT) { ax = 2; ay = 2; trim = PANEL_SPLIT + 40 - x; }   /* status line */
    else if (y + h / 2 >= 1200) { ax = x + w / 2 < PANEL_SPLIT ? 0 : 2; ay = 2; }   /* the panel's left or right piece */
    else { int cx = x + w / 2; ax = cx < 1067 ? 0 : cx > 2133 ? 2 : 1; ay = 0; }
    if (nsh == capsh) { capsh = capsh ? capsh * 2 : 1024; sh = realloc(sh, sizeof *sh * capsh); }
    shifted_t *s = &sh[nsh++];
    s->c = c; s->vt = M32(c); s->id = M16(c + 4); s->type = M16(c + 6); s->x = (int16_t)x; s->y = (int16_t)y; s->trim = (int16_t)trim;
    s->ax = (uint8_t)ax; s->ay = (uint8_t)ay;
    if (g_active) { int dx, dy, dw, dh; offsets(s, &dx, &dy, &dw, &dh); move(c, dx, dy, dw, dh); }
}

/* 0x52bab0, control "is the point on me" (args x, y, flag; ECX the control). At full size the
 * island takes the mouse only inside the full view rectangle (table 0x5a7500), which ends at the
 * panel band; at a smaller size that rectangle reaches the bottom of the screen (the island is
 * drawn under the panel), so a click on the panel's parchment or on an empty part of a building
 * panel selected what lay under it. The island view gives way inside the panel band (the
 * picture 333's rectangle, 3200x1010 kept to the bottom centre), as at full size. */
void hook_52bab0(rt_cpu *cpu) {
    if (!g_active || !view || cpu->ECX != view || !pic || M32(pic) != pic_vt || M16(pic + 4) != 333) return;
    int x = (int)M32(cpu->ESP + 4), y = (int)M32(cpu->ESP + 8);
    int px = x - (int16_t)M16(pic + 0xb), py = y - (int16_t)M16(pic + 0xd);
    if (py < 0 || py >= (int16_t)M16(pic + 0x11)) return;
    /* the band is split: the left piece at its place, the right piece moved right by the extra
     * width; the island shows (and takes the mouse) between them */
    int ex = panel_extra();
    if ((px >= 0 && px < PANEL_SPLIT) || (px >= PANEL_SPLIT + ex && px < 3200 + ex))
        W32(cpu->ESP + 4, 0x7fff0000u);   /* a point on no control: the view says no */
}

/* 0x501b90, sprite draw (ECX image entry, EDX, 12 stack args: x, y (UI units), clip flag,
 * clip x0, y0, x1, y1 (screen pixels, inclusive), ...; pops 0x30). The panel picture (333, drawn
 * from 0x502ba3 with the control in ESI) is one sprite 3200 units wide; while the UI is smaller
 * it is drawn twice, the minimap and build buttons (x < PANEL_SPLIT) at the left edge and the
 * parchment and dial at the right edge, each clipped to its own part. */
void lf_501b90(rt_cpu *cpu);

/* The gap band (assets/panel_gap.png): the panel's bottom ledge and brown strip, drawn along the
 * bottom of the gap so the two pieces look joined, with the island above it. It is made into an
 * engine sprite at the current pixel size (stretched to the gap's width, rows 0..100 over the
 * panel's last GAP_H units), its colours matched to the panel's palette, and drawn through a
 * copy of the panel's image entry with one level holding only that sprite, so both renderers
 * (software blitters, hardware textures) draw it as they draw the panel.
 * Image entry: +4 level index per arg 9, +0x1a palette, +0x1e levels (0x1e bytes each: [1] sprite
 * flags, [2] sprite index, [4] frames, +0x1a sprites). Palette: +0x10 sub-palette index per arg 8,
 * +0x106 the palette converted for drawing (565 in software, 4444 for hardware textures). */
#include "panel_gap_data.h"
uint8_t *res_rle_encode(const uint32_t *g, int w, int h, size_t *size);   /* res.c */
void res_detach_texture(uint32_t s);
#define GAP_H 158     /* units: the strip's rows match the panel's bottom ledge and strip */
#define GAP_OV 12     /* units it reaches under each piece */
#define FILL_PX 3     /* screen rows at the bottom also covered by the pieces drawn lower */
#define POST_W 24     /* units: the post at the right piece's left end ... */
#define LEDGE_Y 1719  /* ... stands above this (units from the picture's top) */
static uint8_t *gap_ent, *gap_lev, *gap_spr, *gap_data;
static int gap_w, gap_h, gap_hw; static uint32_t gap_conv, gap_src;
static int pal_rgb(uint32_t conv, int i, int hw, int *r, int *g, int *b) {
    uint32_t c = M16(conv + 2u * i);
    if (hw) { if ((c >> 12) < 8) return 0; *r = ((c >> 8) & 15) * 17; *g = ((c >> 4) & 15) * 17; *b = (c & 15) * 17; }
    else { *r = ((c >> 11) & 31) * 255 / 31; *g = ((c >> 5) & 63) * 255 / 63; *b = (c & 31) * 255 / 31; }
    return !(*r > 240 && *g < 16 && *b > 240);   /* the magenta key */
}
/* (re)build the band sprite for w x h pixels; returns the fake image entry or 0 */
static uint32_t gap_entry(uint32_t ent, uint32_t arg8, uint32_t arg9, int w, int h) {
    if (w <= 0 || h <= 0 || w > 8192 || h > 1024 || M32(0x5a0f88)) return 0;   /* not in 8-bit colour */
    uint32_t pal = M32(ent + 0x1a);
    if (!pal || M32(pal + 8)) return 0;                                    /* palette not converted yet */
    uint32_t i = arg8 < 0xf6 && M8(pal + 0x10 + arg8) != 0xff ? arg8 : 0x1d;
    if (M8(pal + 0x10 + i) == 0xff) return 0;
    uint32_t conv = M32(pal + 0x106) + M8(pal + 0x10 + i) * 0x200u;
    int hw = M32(0x5a0f8c) != 0;
    uint32_t lv = M32(ent + 0x1e) + 0x1eu * (uint32_t)(int8_t)M8(ent + 4 + arg9);
    if (!M32(ent + 0x1e) || !M32(lv + 0x1a)) return 0;
    if (gap_ent && gap_w == w && gap_h == h && gap_hw == hw && gap_conv == conv && gap_src == ent) return (uint32_t)(uintptr_t)gap_ent;
    /* palette: the panel's colours */
    int pr[256], pg[256], pb[256], np = 0, pi[256];
    for (int k = 1; k < 256; k++) { int r, g, b; if (pal_rgb(conv, k, hw, &r, &g, &b)) { pr[np] = r; pg[np] = g; pb[np] = b; pi[np++] = k; } }
    if (!np) return 0;
    static int16_t *qc; if (!qc) qc = malloc(sizeof *qc * 32768);
    for (int k = 0; k < 32768; k++) qc[k] = -1;
    uint32_t *px = calloc((size_t)w * h, sizeof *px);
    for (int y = 0; y < h; y++) {
        int y0 = y * PANEL_GAP_H / h, y1 = (y + 1) * PANEL_GAP_H / h; if (y1 <= y0) y1 = y0 + 1;
        for (int x = 0; x < w; x++) {
            int x0 = (int)((int64_t)x * PANEL_GAP_W / w), x1 = (int)((int64_t)(x + 1) * PANEL_GAP_W / w); if (x1 <= x0) x1 = x0 + 1;
            int sr = 0, sg = 0, sb = 0, n = 0, all = 0;
            for (int yy = y0; yy < y1; yy++) for (int xx = x0; xx < x1; xx++) {
                uint32_t c = panel_gap_px[yy * PANEL_GAP_W + xx]; all++;
                if (c >> 24) { sr += (c >> 16) & 255; sg += (c >> 8) & 255; sb += c & 255; n++; }
            }
            if (n * 2 < all) continue;
            int r = sr / n, g = sg / n, b = sb / n, key = (r >> 3) << 10 | (g >> 3) << 5 | (b >> 3);
            if (qc[key] < 0) {
                int best = 0, bd = 1 << 30;
                for (int k = 0; k < np; k++) {
                    int dr = pr[k] - r, dg = pg[k] - g, db = pb[k] - b, d = 3 * dr * dr + 4 * dg * dg + 2 * db * db;
                    if (d < bd) { bd = d; best = k; }
                }
                qc[key] = (int16_t)pi[best];
            }
            px[(size_t)y * w + x] = (1u << 24) | (uint32_t)qc[key];   /* a lit pixel, palette index */
        }
    }
    size_t sz; uint8_t *d = res_rle_encode(px, w, h, &sz);
    free(px);
    if (!d) return 0;
    if (!gap_ent) { gap_ent = calloc(1, 0x40); gap_lev = calloc(1, 0x1e); gap_spr = calloc(1, 0x15); }
    else res_detach_texture((uint32_t)(uintptr_t)gap_spr);
    free(gap_data); gap_data = d;
    uint32_t E = (uint32_t)(uintptr_t)gap_ent, L = (uint32_t)(uintptr_t)gap_lev, S = (uint32_t)(uintptr_t)gap_spr;
    memcpy(gap_ent, (void *)(uintptr_t)ent, 0x40);
    memcpy(gap_lev, (void *)(uintptr_t)lv, 0x1e);
    memcpy(gap_spr, (void *)(uintptr_t)M32(lv + 0x1a), 0x15);
    W32(E + 0x1e, L); W8(E + 4 + arg9, 0);
    W8(L + 1, 1); W8(L + 2, 0); W8(L + 4, 1); W8(L + 5, 1); W32(L + 0x1a, S);
    W16(S + 4, (uint16_t)w); W16(S + 6, (uint16_t)h);
    W32(S + 9, (uint32_t)(uintptr_t)d); W32(S + 0xd, E); W32(S + 0x11, 0);
    gap_w = w; gap_h = h; gap_hw = hw; gap_conv = conv; gap_src = ent;
    rt_log("ui: gap band %dx%d pixels (%s palette, %d colours)\n", w, h, hw ? "4444" : "565", np);
    return E;
}

static int panel_draw(rt_cpu *cpu) {
    if (!g_active || !pic || cpu->ESI != pic || M32(cpu->ESP) != 0x502ba8u || M32(pic) != pic_vt) return 0;
    if (M32(cpu->ESP + 12)) return 0;                   /* already clipped: leave it */
    int W, H; res_current_size(&W, &H);
    float fx; uint32_t v = M32(0x5a0ffc); memcpy(&fx, &v, 4);
    int32_t x = (int32_t)M32(cpu->ESP + 4), ex = panel_extra();
    float fy; v = M32(0x5a1004); memcpy(&fy, &v, 4);
    /* the gap band first, so the pieces cover its ends */
    uint32_t band = ex > 0 ? gap_entry(cpu->ECX, M32(cpu->ESP + 32), M32(cpu->ESP + 36),
                                      (int)((ex + 2 * GAP_OV) * fx + 0.5f), (int)(GAP_H * fy + 0.5f)) : 0;
    if (band) {
        W16((uint32_t)(uintptr_t)gap_spr + 0, (uint16_t)(int)((PANEL_SPLIT - GAP_OV) * fx + 0.5f));
        W16((uint32_t)(uintptr_t)gap_spr + 2, (uint16_t)(int)((2400 - GAP_H) * fy + 0.5f));
    }
    /* The draws, all clipped (screen pixels): for each piece (and the band), first its bottom
     * strip FILL_PX lower into the last rows only, because at some sizes the scaled picture
     * ends a fraction of a pixel above the screen's bottom and a row of the island showed
     * under it; then the piece itself. The right piece is drawn in two columns: its first
     * POST_W units only from the ledge down, which leaves out a post standing on the ledge
     * at its left end (where the picture joined the left piece). */
    typedef struct { uint32_t ecx; int32_t x, y, x0, y0, x1; } draw_t;
    draw_t d[8]; int n = 0;
    int32_t y = (int32_t)M32(cpu->ESP + 8);
    int fill = (int)(FILL_PX / fy + 0.999f);
    for (int part = band ? -1 : 0; part < 2; part++) {
        int32_t at = part > 0 ? x + ex : x, a = at + (part > 0 ? PANEL_SPLIT : part < 0 ? PANEL_SPLIT - GAP_OV : 0),
                b = at + (part > 0 ? 3200 : part < 0 ? PANEL_SPLIT + ex + GAP_OV : PANEL_SPLIT);
        uint32_t ecx = part < 0 ? band : cpu->ECX;
        int32_t ax = (int32_t)(a * fx), bx = (int32_t)(b * fx) - 1;
        d[n++] = (draw_t){ ecx, at, y + fill, ax, H - FILL_PX - 1, bx };
        if (part > 0) {
            int32_t px = (int32_t)((a + POST_W) * fx);
            d[n++] = (draw_t){ ecx, at, y, ax, (int32_t)((y + LEDGE_Y) * fy), px - 1 };
            d[n++] = (draw_t){ ecx, at, y, px, 0, bx };
        } else d[n++] = (draw_t){ ecx, at, y, ax, 0, bx };
    }
    for (int i = 0; i < n; i++) {
        int last = i == n - 1;                          /* the last one uses the caller's frame */
        rt_cpu save = *cpu;
        cpu->ECX = d[i].ecx;
        if (!last) {                                    /* a copy of the call below the frame */
            uint32_t args[12];
            for (int k = 0; k < 12; k++) args[k] = M32(cpu->ESP + 4 + 4 * k);
            cpu->ESP -= 0x80;
            for (int k = 11; k >= 0; k--) { cpu->ESP -= 4; W32(cpu->ESP, args[k]); }
            cpu->ESP -= 4; W32(cpu->ESP, 0x502ba8u);
        }
        W32(cpu->ESP + 4, (uint32_t)d[i].x); W32(cpu->ESP + 8, (uint32_t)d[i].y);
    W32(cpu->ESP + 12, 1);
        W32(cpu->ESP + 16, (uint32_t)d[i].x0); W32(cpu->ESP + 20, (uint32_t)d[i].y0);
        W32(cpu->ESP + 24, (uint32_t)d[i].x1); W32(cpu->ESP + 28, (uint32_t)(H - 1));
        lf_501b90(cpu);
        if (!last) *cpu = save;
    }
    return 1;
}
/* Windows laid over the right piece carry, at their left, a strip of the left piece's edge, made
 * to join the left piece when the two touch (4:3): in their full-screen pictures (the build
 * panel's frame, a person's panel, ...: drawn from 0x502ba8 at x = the extra width, as they
 * moved right with the piece) and in the first tab of a row that starts left of the frame (the
 * edicts' 6200: buttons, drawn from 0x518430 with the button in ESI). Split apart, that strip
 * stood alone over the island as a grey slab left of the frame, so these draws are clipped to
 * the right piece. */
static void clip_to_right_piece(rt_cpu *cpu) {
    int32_t ex = panel_extra(), edge = PANEL_SPLIT + ex;
    uint32_t ret = M32(cpu->ESP), c = cpu->ESI;
    if (!g_active || ex <= 0 || M32(cpu->ESP + 12) || !c || c == pic) return;
    if (ret == 0x502ba8u) {
        if ((int32_t)M32(cpu->ESP + 4) != ex || (int16_t)M16(c + 0xf) < 3200) return;
    } else if (ret == 0x5184e7u) {
        uint32_t win = M32(c + 0x5a);
        if (!win || M32(c) != 0x57e1b8u) return;
        int32_t x = (int32_t)M32(win + 0x11) + (int16_t)M16(c + 0xb), y = (int32_t)M32(win + 0x15) + (int16_t)M16(c + 0xd);
        if (y < 1200 || x >= edge || x + (int16_t)M16(c + 0xf) <= edge) return;
    } else return;
    int W, H; res_current_size(&W, &H);
    float fx; uint32_t v = M32(0x5a0ffc); memcpy(&fx, &v, 4);
    W32(cpu->ESP + 12, 1);
    W32(cpu->ESP + 16, (uint32_t)(int32_t)(edge * fx + 0.5f)); W32(cpu->ESP + 20, 0);
    W32(cpu->ESP + 24, (uint32_t)(W - 1)); W32(cpu->ESP + 28, (uint32_t)(H - 1));
}
void f_501b90(rt_cpu *cpu) {
    clip_to_right_piece(cpu);
    if (!panel_draw(cpu)) lf_501b90(cpu);
}

/* 0x4e86af, window drag loop (0x4e8600..): the mouse point (event at EBP, x +0x18, y +0x1c) has
 * just been clamped to 0..3199 x 0..2399 into ECX / EAX; clamp it to the larger space instead */
void hook_4e86af(rt_cpu *cpu) {
    if (!g_active) return;
    int32_t W = 3200 + g_ex, H = 2400 + g_ey;
    int32_t x = (int32_t)M32(cpu->EBP + 0x18), y = (int32_t)M32(cpu->EBP + 0x1c);
    cpu->ECX = (uint32_t)(x < 0 ? 0 : x >= W ? W - 1 : x);
    cpu->EAX = (uint32_t)(y < 0 ? 0 : y >= H ? H - 1 : y);
}

/* The short message over the island ("Speed: Paused", 0x4e7550) is laid out for the full-size
 * screen: drawn by 0x4e6ab0 in the layout box 312,669 2576x406 (0x4027f7, x and y at [ESP+8],
 * [ESP+0xc]), for each redraw area that box meets (0x4e7150: ECX x0, EDX y0, [ESP] x1, [ESP+4]
 * y1), after 0x4e7550 marked that box (in screen pixels, 0x4e6e40) for redrawing. With the UI
 * smaller the box would keep to the top left of the larger virtual screen, so all three move
 * by half the extra space, as the centred windows do. */
static void msg_shift(int32_t *dx, int32_t *dy) { *dx = g_active ? g_ex / 2 : 0; *dy = g_active ? g_ey / 2 : 0; }
void hook_4e762c(rt_cpu *cpu) {   /* mark: pixels */
    if (!g_active) return;
    uint32_t a = M32(0x5a0ffc), b = M32(0x5a1004);
    float kx, ky; memcpy(&kx, &a, 4); memcpy(&ky, &b, 4);
    int32_t dx = (int32_t)lround(g_ex / 2.0 * kx), dy = (int32_t)lround(g_ey / 2.0 * ky);
    cpu->ECX += (uint32_t)dx; cpu->EDX += (uint32_t)dy;
    W32(cpu->ESP, M32(cpu->ESP) + (uint32_t)dx); W32(cpu->ESP + 4, M32(cpu->ESP + 4) + (uint32_t)dy);
}
static void msg_area(rt_cpu *cpu) {   /* redraw-area test: layout */
    int32_t dx, dy; msg_shift(&dx, &dy);
    cpu->ECX += (uint32_t)dx; cpu->EDX += (uint32_t)dy;
    W32(cpu->ESP, M32(cpu->ESP) + (uint32_t)dx); W32(cpu->ESP + 4, M32(cpu->ESP + 4) + (uint32_t)dy);
}
void hook_4e6cd3(rt_cpu *cpu) { msg_area(cpu); }
void hook_4e6d4b(rt_cpu *cpu) { msg_area(cpu); }
void hook_4e6d18(rt_cpu *cpu) {   /* draw: layout */
    int32_t dx, dy; msg_shift(&dx, &dy);
    W32(cpu->ESP + 8, M32(cpu->ESP + 8) + (uint32_t)dx); W32(cpu->ESP + 0xc, M32(cpu->ESP + 0xc) + (uint32_t)dy);
}

/* ------------------------------------------------------------------ in game or not */
static uint32_t world_frames, idle_frames;
/* the panel picture keeps to the bottom (its right piece is drawn further right, see
 * f_501b90); the engine sets its rect itself, so the shift goes on top of whatever it last wrote */
static void pin_picture(int on) {
    if (!pic || M32(pic) != pic_vt || M16(pic + 4) != 333) { pic = 0; pin_have = 0; return; }
    /* drawing keeps to the control's rectangle: it reaches over the right piece too */
    int16_t pw = (int16_t)M16(pic + 0xf), wide = (int16_t)(3200 + panel_extra());
    if (on && pw == 3200) W16(pic + 0xf, (uint16_t)wide);
    else if (!on && pw == wide) W16(pic + 0xf, 3200);
    int x = (int16_t)M16(pic + 0xb), y = (int16_t)M16(pic + 0xd);
    int at_pin = pin_have && x == pin_x && y == pin_y;
    if (on && at_pin) return;
    int dx = 0, dy = 0;
    if (on) {
        dx = 0; dy = g_ey;   /* the left piece stays at the left edge */
        if (at_pin) return;
        pin_have = 1; pin_x = (int16_t)(x + dx); pin_y = (int16_t)(y + dy);
    } else {
        if (!at_pin) { pin_have = 0; return; }
        dx = 0; dy = -g_ey;
        pin_have = 0;
    }
    W16(pic + 0xb, (uint16_t)(x + dx)); W16(pic + 0xd, (uint16_t)(y + dy));
    W16(pic + 0x4c, (uint16_t)((int16_t)M16(pic + 0x4c) + dx)); W16(pic + 0x4e, (uint16_t)((int16_t)M16(pic + 0x4e) + dy));
}
/* the island view control takes the mouse over the world and limits where the island is
 * redrawn; the view layout (0x4f4aa0) gives it 3200 x (view height in UI units), so with a
 * smaller UI it covers the whole larger virtual screen */
static int16_t view_w0, view_h0, view_set;
static void pin_view(int on) {
    if (!view || M32(view) != view_vt || M16(view + 4) != 253) { view = 0; view_set = 0; return; }
    if ((int16_t)M16(view + 0xb) || (int16_t)M16(view + 0xd)) return;
    int16_t w = (int16_t)M16(view + 0xf), h = (int16_t)M16(view + 0x11);
    int16_t W = (int16_t)(3200 + g_ex), H = (int16_t)(2400 + g_ey);
    if (on) {
        if (w == W && h == H) return;
        view_w0 = w; view_h0 = h; view_set = 1;        W16(view + 0xf, (uint16_t)W); W16(view + 0x11, (uint16_t)H);
    } else if (view_set) {
        if (w == W && h == H) { W16(view + 0xf, (uint16_t)view_w0); W16(view + 0x11, (uint16_t)view_h0); }
        view_set = 0;
    }
}
/* u > 0: apply size u (and the widescreen layout); 0: put everything back */
static void set_active(double u) {
    int on = u > 0;
    if (on == g_active) return;
    if (on) { g_u = u; g_ex = calc_ex(u); g_ey = calc_ey(u); }
    g_active = on;
    apply_all(on);
    pin_picture(on);
    pin_view(on);
    size_windows(on);
    shift_windows(on);
    set_factors();
    res_rescale_ui();
    rt_log("ui: size %.2f %s (%d controls, extra %dx%d)\n", g_u, on ? "on" : "off", nsh, g_ex, g_ey);
    if (!on) { g_u = 1; g_ex = g_ey = 0; }
}
/* the layout wanted now: the size setting on the island, 1 elsewhere; applied when either is
 * smaller than 1 or the screen is wider than 4:3 */
static void update_mode(int in_world) {
    double u = in_world ? ui_setting() : 1.0;
    int want = u < 0.999 || aspect_w() > 3200.5;
    if (g_active && want && fabs(g_u - u) < 1e-6 && g_ex == calc_ex(u) && g_ey == calc_ey(u)) return;
    if (g_active) set_active(0);
    if (want) set_active(u);
}
static int g_pending;                        /* hotkey steps not applied yet */
static void apply_step(rt_cpu *cpu, int step) {
    static const double sizes[] = { 0.5, 0.6, 0.7, 0.8, 0.9, 1.0 };
    double u = ui_setting();
    int i = 0;
    for (int k = 0; k < 6; k++) if (u >= sizes[k] - 0.001) i = k;
    i += step;
    if (i < 0) i = 0;
    if (i > 5) i = 5;
    double nu = sizes[i];
    if (nu == u) return;
    if (g_active) set_active(0);                           /* puts everything back first */
    g_setting = nu;
    save_setting();
    res_view_full(nu < 0.999);
    update_mode(1);
    /* lay the island view out again (0x4f4aa0, as a view-size change does) so it reaches the
     * bottom of the screen, or stops above the panel again */
    rt_cpu save = *cpu;
    cpu->ESP -= 0x40; cpu->ESP -= 4; W32(cpu->ESP, 0x52382au);
    f_4f4aa0(cpu);
    *cpu = save;
    rt_log("ui: size set to %.2f\n", nu);
}
/* 0x4f4aa0, island view layout: it reads the view size ("Border" in the settings, 0 = none,
 * 1..4 smaller views framed by a border) from [[0x616380]+0x28]. The view is always the full
 * one: the widescreen and UI-size layout is built on it, and the Border option is gone from
 * the settings (hook_4e8710). The settings slider, the Overall preset and the game's own
 * view-size keys all end up here. */
void hook_4f4aa0(rt_cpu *cpu) {
    (void)cpu;
    uint32_t v = M32(0x616380);
    if (v && M32(v + 0x28)) W32(v + 0x28, 0);
}

/* the Border row on the settings' Graphics page (name, slider, value): moved out of the
 * notebook, so it is neither drawn nor clickable */
static int settings_hidden(uint32_t c) {
    uint16_t id = M16(c + 4);
    if (cur_from == 0x491b33 && id == 0x1ea4 && M16(c + 6) == 0x200) { void res_slider_added(uint32_t); res_slider_added(c); }
    if (cur_from != 0x491b33 || (id != 7782 && id != 7830 && id != 7831)) return 0;
    W16(c + 0xb, (uint16_t)-20000); W16(c + 0x4c, (uint16_t)-20000);
    return 1;
}

/* The tutorial's red circle: a full-screen picture (id 21000, 0x49f860 / 0x49c3a0) whose
 * image is one frame of tutref.imm, a circle placed for the full-size layout (res_tutref_box).
 * The picture goes where the thing under the circle's centre went: a moved control (the
 * smallest one there), the panel's left or right piece, or a spot on the island, which keeps
 * the place on the screen it has at full size: the island is drawn at its own pixel size from
 * the top left, whatever the UI size. The arrow at a farm or a church follows the building
 * (pin_tutorial). */
int res_tutref_box(int n, int *x, int *y, int *w, int *h);   /* res.c */
static void tut_shift(int cx, int cy, int *dx, int *dy) {
    *dx = *dy = 0;
    if (!g_active) return;
    const shifted_t *best = NULL;
    long best_a = 0;
    for (int i = 0; i < nsh; i++) {
        const shifted_t *s = &sh[i];
        if (s->ax == 3 || s->ay == 3 || !same(s, 1)) continue;   /* not the edge-scroll strips */
        int ox, oy, dw, dh; offsets(s, &ox, &oy, &dw, &dh);
        int w = (int16_t)M16(s->c + 0xf) - dw, h = (int16_t)M16(s->c + 0x11) - dh;
        if (cx < s->x || cy < s->y || cx >= s->x + w || cy >= s->y + h) continue;
        long a = (long)w * h;
        if (!best || a < best_a) { best = s; best_a = a; }
    }
    if (best) { int dw, dh; offsets(best, dx, dy, &dw, &dh); return; }
    if (cy >= 1390) { *dx = cx < PANEL_SPLIT ? 0 : g_ex; *dy = g_ey; return; }   /* the panel band */
    *dx = (int)lround(cx / g_u - cx);
    *dy = (int)lround(cy / g_u - cy);
}
/* Frame 28 (0x1c) is the arrow at the farm and at the church: 0x49f950 moves the picture
 * itself to follow that building (its screen position times [0x5a0ff8], less 460, 760) and
 * sends the move only when that changes, so it must be left where the game put it. Frame 21
 * marks the almanac's Exit tag: it moves with the almanac, a placed window (shift_windows). */
static void pin_tutorial(void) {
    if (M32(tut) != tut_vt || M16(tut + 4) != 21000) { tut = 0; return; }
    int follows = tut_frame == 0x1c && tut_frame == (int)M32(0x59cd70);
    int bx = 0, by = 0, bw = 0, bh = 0, dx = 0, dy = 0;
    if (follows) {}
    else if (tut_frame == 21 && tut_frame == (int)M32(0x59cd70)) { dx = g_active ? g_ex / 2 : 0; dy = g_active ? g_ey / 2 : 0; }
    else if (res_tutref_box(tut_frame, &bx, &by, &bw, &bh)) tut_shift(tut_x0 + bx + bw / 2, tut_y0 + by + bh / 2, &dx, &dy);
    int x = (int16_t)M16(tut + 0xb), y = (int16_t)M16(tut + 0xd), tx = follows ? x : tut_x0 + dx, ty = follows ? y : tut_y0 + dy;
    /* the window it lies in redraws only inside its rectangle at +0x1.. (x, y, w, h): that
     * covers the larger virtual screen too, or a circle moved below 2400 would not show */
    uint32_t p = tut_parent;
    if (p && !M32(p + 1) && !M32(p + 5)) {
        int32_t W = g_active ? 3200 + g_ex : 3200, H = g_active ? 2400 + g_ey : 2400;
        if ((int32_t)M32(p + 9) != W || (int32_t)M32(p + 0xd) != H) { W32(p + 9, (uint32_t)W); W32(p + 0xd, (uint32_t)H); }
    }
    if (x != tx || y != ty) {
        move(tut, tx - x, ty - y, 0, 0);
        if (debug_on()) rt_log("ui: tutorial circle %d (box %d %d %d %d) moved by %d,%d\n", tut_frame, bx, by, bw, bh, dx, dy);
    }
}

/* view setup of the island (0x52382a, called from water.c) */
void ui_world_frame(rt_cpu *cpu) {
    world_frames++;
    idle_frames = 0;
    if (g_pending) { int st = g_pending; g_pending = 0; apply_step(cpu, st); }
    update_mode(1);
    if (g_active) { pin_picture(1); pin_view(1); size_windows(1); shift_windows(1); }
    redraw_moved(cpu);
}
/* 0x502660: picture control draw (thiscall, ECX = control). While something is selected the
 * engine sets the island view up only every ninth frame or so, but the HUD's panel picture is
 * drawn every frame it is on screen, so it also counts as "in game". */
void f_502660(rt_cpu *cpu) {
    uint32_t c = cpu->ECX;
    int is_pic = pic && c == pic && M32(pic) == pic_vt;
    if (is_pic) { idle_frames = 0; if (g_active) shift_windows(1); redraw_moved(cpu); }
    if (tut && c == tut) pin_tutorial();
    lf_502660(cpu);
    /* the tutorial's circle again over the panel: while the UI is smaller the island is drawn
     * under the panel, so the panel is drawn every frame, after (over) the tutorial's window */
    if (is_pic && g_active && tut && M32(tut) == tut_vt && M16(tut + 4) == 21000) {
        rt_cpu save = *cpu;
        pin_tutorial();
        cpu->ECX = tut;
        cpu->ESP -= 0x40; cpu->ESP -= 4; W32(cpu->ESP, 0x502660u);
        lf_502660(cpu);
        *cpu = save;
    }
}
/* the frame pacer is about to wait: leave the scaled layout after a few frames without the island */
void ui_frame_boundary(void) {
    if (++idle_frames > 8 && g_active && g_u < 0.999) update_mode(0);
}

/* hotkeys Ctrl+Minus / Ctrl+Plus (main keyboard or keypad): smaller / bigger interface, in
 * steps of 0.1 between 0.5 and 1. Returns 1 when the key was taken. */
int ui_hotkey(uint32_t msg, uint32_t vk, int ctrl) {
    if (msg != WM_KEYDOWN || !ctrl) return 0;
    if (vk == VK_OEM_MINUS || vk == VK_SUBTRACT) g_pending--;
    else if (vk == VK_OEM_PLUS || vk == VK_ADD) g_pending++;
    else return 0;
    return 1;
}
void ui_step(int step) { g_pending += step; }
