/* Touch controls (Android build; the PC test host can drive them from a script).
 *
 * On the island:
 *   tap                  a left click there (select a person or building, press a button)
 *   one-finger drag      pans the map (the map follows the finger)
 *   two-finger drag      pans the map too; pinch zooms smoothly: the picture is scaled around the
 *                        fingers (the interface is not) and at twice or half the size the game's
 *                        own zoom level changes under it (each level is twice the last)
 *   two-finger tap       Escape (stop placing, close panels); the phone's Back key is Escape too
 *   long press           a right click there
 * With a building in hand (picked in the build panel):
 *   touch / drag         moves the building to the finger; lifting the finger does not place it
 *   tap on the building  places it there (the game's own placing and checks)
 *   long press on it     turns it (the build panel's turn arrow); so does a tap with a second
 *                        finger while the first holds it
 * With a road in hand (laid by dragging with the mouse):
 *   tap on the cursor    starts the road there; then touches and drags move its far end
 *   tap on the end       lays the road
 * Over the interface (panels, the minimap, dialogs, menus): a tap is a click and a drag is a
 * mouse drag (sliders, lists); a tap just off a small control goes to it. When the game wants
 * text (a saved game's name) the phone's keyboard comes up over the game.
 * docs/android.md */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "runtime.h"
#include "plat.h"
#include "port.h"

#define M16(a) (*(uint16_t *)(uintptr_t)(a))
#define S16(a) (*(int16_t *)(uintptr_t)(a))
#define M8(a) (*(uint8_t *)(uintptr_t)(a))
#define WIN_FIRST 0x60a66c
#define PX_TO_UX 0x5a0ff8
#define PX_TO_UY 0x5a1000
#define EVQ 0x61b230
#define EVQ_N 0x61b668
#define MOUSE_HELD 0x61b66c

void port_mouse_event(int type, int x, int y, int button);
void port_mouse(int *x, int *y);
void touch_escape(void);

/* ------------------------------------------------------------------ the engine's UI (as pad.c) */
static int ctl_shown(uint32_t c, int depth) {
    if (!c || depth > 8) return 0;
    if ((M16(c + 0x4a) & 3) != 3 || !(M8(c + 0x48) & 1)) return 0;
    uint32_t w = M32(c + 0x5a);
    if (!w || !M32(w + 0x49)) return 0;
    uint32_t p = M32(c + 0x40);
    return !p || ctl_shown(p, depth + 1);
}
static void ctl_rect(uint32_t c, int *x, int *y, int *w, int *h) {
    uint32_t win = M32(c + 0x5a);
    *x = S16(c + 0xb) + (int32_t)M32(win + 0x11);
    *y = S16(c + 0xd) + (int32_t)M32(win + 0x15);
    *w = S16(c + 0xf); *h = S16(c + 0x11);
}
static uint32_t find_ctl2(unsigned id, int shown) {
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++)
            if (M16(c + 4) == id && (!shown || ctl_shown(c, 0))) return c;
    }
    return 0;
}
#define find_ctl(id) find_ctl2(id, 1)
#define find_any(id) find_ctl2(id, 0)
static float fget(uint32_t a) { float f; uint32_t v = M32(a); memcpy(&f, &v, 4); return f; }
static void to_units(int gx, int gy, int *ux, int *uy) {
    *ux = (int)(gx * fget(PX_TO_UX) + 0.5f); *uy = (int)(gy * fget(PX_TO_UY) + 0.5f);
}
void touch_unview(int32_t *x, int32_t *y);
static void to_game(int wx, int wy, int *gx, int *gy) { int32_t x = wx, y = wy; touch_unview(&x, &y); ps_map_point(&x, &y); *gx = x; *gy = y; }

/* the control under a point (UI units) that is not the island itself: the island view (253),
 * the edge-scroll strips (530..537) and screen-sized backdrops do not count */
static uint32_t ui_at(int ux, int uy) {
    int nw = 0;
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
            unsigned id = M16(c + 4);
            if (id == 253 || (id >= 530 && id <= 537) || !ctl_shown(c, 0)) continue;
            int x, y, cw, ch; ctl_rect(c, &x, &y, &cw, &ch);
            if (cw >= 3000 && ch >= 2000) continue;
            if (ux >= x && ux < x + cw && uy >= y && uy < y + ch) return c;
        }
    }
    return 0;
}
static int island_shown(void) { return find_ctl(253) != 0; }

/* the build panel: the open category (400..409) and the building in hand (slot 440..449) */
static int hold_slot = -1; static unsigned hold_cat;
static unsigned build_category(void) {
    for (unsigned id = 400; id < 410; id++) { uint32_t c = find_ctl(id); if (c && (M16(c + 0x4a) & 0x20)) return id; }
    return 0;
}
static int placing(void) {
    if (hold_slot < 0) return 0;
    if (build_category() != hold_cat || !find_ctl(440 + (unsigned)hold_slot)) { hold_slot = -1; return 0; }
    return 1;
}
/* buildings laid by dragging (roads): "category:slot" pairs; TROPICO_TOUCH_DRAG overrides */
static int drag_building(void) {
    const char *e = getenv("TROPICO_TOUCH_DRAG");
    const char *s = e ? e : "405:0";
    for (;;) {
        unsigned c, k; int n = 0;
        if (sscanf(s, "%u:%u%n", &c, &k, &n) != 2) return 0;
        if (c == hold_cat && (int)k == hold_slot) return 1;
        s += n; while (*s == ',' || *s == ' ') s++;
        if (!*s) return 0;
    }
}

/* the camera (pad.c): 0x5107c0 places the island view's top left; ECX the camera (the view's
 * control + 0x7a), EDX the left, stack: the top, 0 */
static uint32_t guest_call_edx(uint32_t fn, uint32_t ecx, uint32_t edx, int n, const uint32_t *args) {
    rt_cpu save = g_cpu;
    g_cpu.ESP -= 0x40;
    for (int i = n - 1; i >= 0; i--) { g_cpu.ESP -= 4; W32(g_cpu.ESP, args[i]); }
    g_cpu.ESP -= 4; W32(g_cpu.ESP, 0xC0DEC0DEu);
    g_cpu.ECX = ecx; g_cpu.EDX = edx;
    rt_dispatch(&g_cpu, fn);
    uint32_t r = g_cpu.EAX;
    g_cpu = save;
    return r;
}
static void pan_by(float dx, float dy) {            /* game pixels */
    static float ax, ay;
    uint32_t view = find_ctl(253);
    if (!view) { ax = ay = 0; return; }
    ax += dx; ay += dy;
    int ix = (int)ax, iy = (int)ay;
    if (!ix && !iy) return;
    ax -= (float)ix; ay -= (float)iy;
    uint32_t cam = view + 0x7a;
    uint32_t args[2] = { (uint32_t)((int32_t)M32(cam + 0xc) + iy), 0 };
    guest_call_edx(0x5107c0, cam, (uint32_t)((int32_t)M32(cam + 8) + ix), 2, args);
}
static void queue_event(uint32_t kind, uint32_t id, uint32_t buttons, int ux, int uy, uint32_t extra) {
    uint32_t q = M32(EVQ_N); if (q >= 0x1e) return;
    uint32_t e = EVQ + 0x24 * q;
    memset((void *)(uintptr_t)e, 0, 0x24);
    W32(e, kind); W32(e + 4, id); W32(e + 0x14, buttons); W32(e + 0x18, (uint32_t)ux); W32(e + 0x1c, (uint32_t)uy);
    if (extra) W32(e + 0x20, extra);
    W32(EVQ_N, q + 1);
}
/* press an interface button as the mouse would (pad.c post_click) */
static void press_ctl(unsigned id) {
    uint32_t c = find_ctl(id);
    if (!c) return;
    int x, y, w, h; ctl_rect(c, &x, &y, &w, &h);
    uint32_t held = M32(MOUSE_HELD) & ~0x400u;
    queue_event(6, 0, held, x + w / 2, y + h / 2, 0);
    queue_event(2, 0, 0x100 | held | 0x400, x + w / 2, y + h / 2, 0);
    queue_event(3, 0, 0x100 | held, x + w / 2, y + h / 2, 0);
}
/* turn the building in hand: its slot's turn arrow (500 + slot), "clicked" and "released"
 * through the engine's queue (pad.c arrow_clicks) */
static void turn_held(void) {
    uint32_t arrow = hold_slot >= 0 ? find_any(500u + (unsigned)hold_slot) : 0;
    if (!arrow) return;
    int mx, my, gx, gy, ux, uy; port_mouse(&mx, &my); to_game(mx, my, &gx, &gy); to_units(gx, gy, &ux, &uy);
    queue_event(0xca, 500u + (unsigned)hold_slot, M32(MOUSE_HELD), ux, uy, 0);
    queue_event(0xcb, 500u + (unsigned)hold_slot, M32(MOUSE_HELD), ux, uy, arrow);
    queue_event(6, 0, M32(MOUSE_HELD), ux, uy, 0);
}

/* ------------------------------------------------------------------ the view
 * The picture as shown can be scaled about a point (a pinch in progress) and moved up (the
 * keyboard is up): q' = m + (q - m) * s + (0, ty), window pixels. vk_gpu.c draws it so; the
 * mouse goes through the inverse. The interface's rectangles (game pixels, gathered each tick)
 * are moved with the picture but not scaled. */
static float vs = 1, vmx, vmy, vty;
static int tlog = -1;
#define NHUD 24
static int hud[NHUD][4], nhud;
int touch_view(float *s, float *mx, float *my, float *ty, const int (**rects)[4], int *nrects) {
    *s = vs; *mx = vmx; *my = vmy; *ty = vty; *rects = (const int (*)[4])hud; *nrects = vs != 1 ? nhud : 0;
    return vs != 1 || vty != 0;
}
static int in_hud(int gx, int gy) {
    for (int i = 0; i < nhud; i++)
        if (gx >= hud[i][0] && gx < hud[i][0] + hud[i][2] && gy >= hud[i][1] && gy < hud[i][1] + hud[i][3]) return 1;
    return 0;
}
void touch_unview(int32_t *x, int32_t *y) {
    if (vs == 1 && vty == 0) return;
    float X = (float)*x, Y = (float)*y - vty;
    if (vs != 1) {
        int32_t gx = (int32_t)X, gy = (int32_t)Y; ps_map_point(&gx, &gy);
        if (!in_hud(gx, gy)) { X = vmx + (X - vmx) / vs; Y = vmy + (Y - vmy) / vs; }
    }
    *x = (int32_t)lrintf(X); *y = (int32_t)lrintf(Y);
}
/* the interface over the island: each shown window but the island view's, as one rectangle */
static void collect_hud(void) {
    nhud = 0;
    uint32_t view = find_ctl(253), vwin = view ? M32(view + 0x5a) : 0;
    float kx = fget(PX_TO_UX), ky = fget(PX_TO_UY);
    if (!(kx > 0) || !(ky > 0)) return;
    int nw = 0;
    /* the island view's own window: the panel picture (333, 3200 units wide plus the widescreen
     * extra) is split at 1066 units into a left and a right piece (uiscale.c), the island
     * between them */
    uint32_t pic = find_ctl(333);
    if (pic && M32(pic + 0x5a) == vwin) {
        int x, y, cw, ch; ctl_rect(pic, &x, &y, &cw, &ch);
        int ex = cw > 3200 ? cw - 3200 : 0;
        int piece[2][2] = { { x, x + 1066 }, { x + 1066 + ex, x + cw } };
        for (int k = 0; k < 2; k++) {
            int *r = hud[nhud++];
            r[0] = (int)(piece[k][0] / kx); r[1] = (int)(y / ky);
            r[2] = (int)((piece[k][1] - piece[k][0]) / kx) + 2; r[3] = (int)(ch / ky) + 2;
        }
    }
    for (uint32_t w = M32(WIN_FIRST); w && nw < 64 && nhud < NHUD; w = M32(w + 0x51), nw++) {
        if (!M32(w + 0x49) || w == vwin) continue;
        int x0 = 1 << 30, y0 = 1 << 30, x1 = -(1 << 30), y1 = -(1 << 30), n = 0, any = 0;   /* another window: all of it */
        for (uint32_t c = M32(w + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
            unsigned id = M16(c + 4);
            if ((id >= 530 && id <= 537) || !ctl_shown(c, 0)) continue;
            int x, y, cw, ch; ctl_rect(c, &x, &y, &cw, &ch);
            if (cw <= 0 || ch <= 0 || (cw >= 3000 && ch >= 2000)) continue;
            if (x < x0) x0 = x;
            if (y < y0) y0 = y;
            if (x + cw > x1) x1 = x + cw;
            if (y + ch > y1) y1 = y + ch;
            any = 1;
        }
        if (!any) continue;
        int *r = hud[nhud++];
        r[0] = (int)(x0 / kx); r[1] = (int)(y0 / ky); r[2] = (int)((x1 - x0) / kx) + 2; r[3] = (int)((y1 - y0) / ky) + 2;
    }
}

/* ------------------------------------------------------------------ gestures */
typedef struct { int on, id; float x, y, x0, y0; uint64_t t0; } finger;
static finger fs[2];
static enum { G_NONE, G_TAP, G_PAN, G_UIDRAG, G_PLACE_MOVE, G_TWO, G_DONE } g;
static int g_ui;                                   /* the gesture started on the interface */
static float pinch_d0, pinch_s0;                   /* the fingers' spread and the scale at its start */
static int two_moved;
static float anim_to;                              /* after a pinch: the scale eased to (1 or 2) */
static uint64_t anim_t;
static int zpend, zlvl0, zleft0, ztop0;            /* a zoom level change asked for */
static float zpx, zpy;                             /* the point kept still (game pixels) */
static uint64_t zt0;
static int lvl_lo = -1000, lvl_hi = 1000;          /* the levels the game would not go past */
static int rot_id = -1;                            /* a second finger that may be a tap (turn) */
static uint64_t rot_t0;
static float rot_x0, rot_y0;
static float last_tap_y = -1;
static int kb_on;                                  /* the keyboard is up for the game's text entry */
static char kb_text[256];                          /* the text box's text when the entry began */
static int kb_max = 255;
static int16_t feed[600];                          /* >= 0x100: a character, else a key */
static int feed_n, feed_i;
static float cur_x = -1, cur_y = -1;               /* the cursor's window position while placing */
static int road_down;                              /* a road's start is pressed */
static float pend_dx, pend_dy;                     /* map panning still to do (window pixels) */
static int pend_zoom, pend_turn, pend_slot = 0, pend_sx, pend_sy;

static float scr_h(void) { int w, h; plat_window_size(&w, &h); return (float)(h > 0 ? h : 1080); }
static float tap_slop(void) { return scr_h() * 0.025f; }           /* a finger's wobble */
static float hit_radius(void) { return scr_h() * 0.10f; }          /* "on the building" */
#define LONG_MS 550u

static int nfingers(void) { return fs[0].on + fs[1].on; }
static finger *find_finger(int id) { for (int i = 0; i < 2; i++) if (fs[i].on && fs[i].id == id) return &fs[i]; return NULL; }

/* a cursor on the map stays off the edge-scroll strips, or the map would keep scrolling */
static void clamp_edge(float *x, float *y) {
    int w, h; plat_window_size(&w, &h);
    float m = h * 0.04f;
    if (*x < m) *x = m;
    if (*y < m) *y = m;
    if (*x > w - m) *x = w - m;
    if (*y > h - m) *y = h - m;
}
static int over_ui(float x, float y) {
    if (!island_shown()) return 1;
    int gx, gy, ux, uy; to_game((int)x, (int)y, &gx, &gy); to_units(gx, gy, &ux, &uy);
    uint32_t c = ui_at(ux, uy);
    if (c && tlog) { int cx, cy, cw, ch; ctl_rect(c, &cx, &cy, &cw, &ch); rt_log("touch: %d,%d (units %d,%d) is on control %u (kind %u) %d,%d %dx%d\n", (int)x, (int)y, ux, uy, M16(c + 4), M16(c + 6), cx, cy, cw, ch); }
    return c != 0;
}
static void click_at(float x, float y, int button) {
    port_mouse_event(PE_MOUSE_MOVE, (int)x, (int)y, 0);
    port_mouse_event(PE_MOUSE_DOWN, (int)x, (int)y, button);
    port_mouse_event(PE_MOUSE_UP, (int)x, (int)y, button);
}
static int near(float ax, float ay, float bx, float by, float r) { float dx = ax - bx, dy = ay - by; return dx * dx + dy * dy <= r * r; }
static void move_cursor(float x, float y) {
    cur_x = x; cur_y = y; clamp_edge(&cur_x, &cur_y);
    port_mouse_event(PE_MOUSE_MOVE, (int)cur_x, (int)cur_y, 0);
}

static void one_down(finger *f) {
    g_ui = over_ui(f->x, f->y);
    g = G_TAP;
    /* with a building in hand, a touch away from it moves it there at once */
    if (!g_ui && placing() && !(cur_x >= 0 && near(f->x, f->y, cur_x, cur_y, hit_radius()))) {
        g = G_PLACE_MOVE;
        move_cursor(f->x, f->y);
    }
}
static void one_move(finger *f, float px, float py) {
    float dx = f->x - f->x0, dy = f->y - f->y0;
    if (g == G_TAP && dx * dx + dy * dy > tap_slop() * tap_slop()) {
        if (g_ui) { g = G_UIDRAG; port_mouse_event(PE_MOUSE_MOVE, (int)f->x0, (int)f->y0, 0); port_mouse_event(PE_MOUSE_DOWN, (int)f->x0, (int)f->y0, 0); }
        else if (placing()) g = G_PLACE_MOVE;
        else g = G_PAN;
    }
    if (g == G_UIDRAG) port_mouse_event(PE_MOUSE_MOVE, (int)f->x, (int)f->y, 0);
    else if (g == G_PLACE_MOVE) move_cursor(f->x, f->y);
    else if (g == G_PAN) { pend_dx -= f->x - px; pend_dy -= f->y - py; }
}
/* a tap that missed every small control, on nothing or on a large panel, goes to the nearest
 * small one within reach (buttons are small for fingers) */
static void snap_tap(float *x, float *y) {
    int w, h; plat_window_size(&w, &h);
    int g0x, g0y, g1x, g1y; to_game(0, 0, &g0x, &g0y); to_game(w - 1, h - 1, &g1x, &g1y);
    int su_w, su_h; to_units(g1x - g0x + 1, g1y - g0y + 1, &su_w, &su_h);
    if (su_w <= 0 || su_h <= 0) return;
    float area = (float)su_w * su_h, small = area / 40, reach = su_h * 0.035f;
    int gx, gy, ux, uy; to_game((int)*x, (int)*y, &gx, &gy); to_units(gx, gy, &ux, &uy);
    uint32_t on = ui_at(ux, uy);
    if (on) { int cx, cy, cw, ch; ctl_rect(on, &cx, &cy, &cw, &ch); if ((float)cw * ch < area / 10) return; }
    uint32_t best = 0; float bd = reach * reach;
    int nw = 0;
    for (uint32_t wn = M32(WIN_FIRST); wn && nw < 64; wn = M32(wn + 0x51), nw++) {
        if (!M32(wn + 0x49)) continue;
        int n = 0;
        for (uint32_t c = M32(wn + 0x61); c && n < 600; c = M32(c + 0x62), n++) {
            unsigned id = M16(c + 4);
            if (id == 253 || (id >= 530 && id <= 537) || !ctl_shown(c, 0)) continue;
            int cx, cy, cw, ch; ctl_rect(c, &cx, &cy, &cw, &ch);
            if (cw <= 0 || ch <= 0 || (float)cw * ch >= small) continue;
            float dx = ux < cx ? (float)(cx - ux) : ux >= cx + cw ? (float)(ux - (cx + cw - 1)) : 0;
            float dy = uy < cy ? (float)(cy - uy) : uy >= cy + ch ? (float)(uy - (cy + ch - 1)) : 0;
            float d = dx * dx + dy * dy;
            if (d == 0) return;                      /* on a small control (under a panel's rectangle too) */
            if (d < bd) { bd = d; best = c; }
        }
    }
    if (!best) return;
    int cx, cy, cw, ch; ctl_rect(best, &cx, &cy, &cw, &ch);
    /* the control's middle, units to window pixels (the picture fills the window linearly) */
    float kx = fget(PX_TO_UX), ky = fget(PX_TO_UY);
    if (!(kx > 0) || !(ky > 0) || g1x <= g0x || g1y <= g0y) return;
    float tgx = (cx + cw * 0.5f) / kx, tgy = (cy + ch * 0.5f) / ky;
    float nx = (tgx - g0x) * (w - 1) / (float)(g1x - g0x), ny = (tgy - g0y) * (h - 1) / (float)(g1y - g0y);
    if (tlog) rt_log("touch: tap %.0f,%.0f snapped to control %u (kind %u) at %.0f,%.0f\n", *x, *y, M16(best + 4), M16(best + 6), nx, ny);
    *x = nx; *y = ny;
}

static void one_up(finger *f, int cancel) {
    if (g == G_UIDRAG) { port_mouse_event(PE_MOUSE_UP, (int)f->x, (int)f->y, 0); return; }
    if (g != G_TAP || cancel) return;
    if ((plat_ns() - f->t0) / 1000000u >= LONG_MS) return;      /* the long press acted */
    if (!g_ui && placing()) {                        /* a tap on the building in hand: place it */
        if (drag_building()) {
            if (!road_down) { road_down = 1; port_mouse_event(PE_MOUSE_MOVE, (int)cur_x, (int)cur_y, 0); port_mouse_event(PE_MOUSE_DOWN, (int)cur_x, (int)cur_y, 0); }
            else { road_down = 0; port_mouse_event(PE_MOUSE_UP, (int)cur_x, (int)cur_y, 0); }
        } else click_at(cur_x, cur_y, 0);
        if (tlog) rt_log("touch: place at %.0f,%.0f%s\n", cur_x, cur_y, drag_building() ? (road_down ? " (road start)" : " (road end)") : "");
        return;
    }
    float x = f->x, y = f->y;
    if (!g_ui) clamp_edge(&x, &y);
    else snap_tap(&x, &y);
    last_tap_y = y;
    click_at(x, y, 0);
    if (tlog) rt_log("touch: tap %.0f,%.0f%s\n", x, y, g_ui ? " (interface)" : "");
    pend_slot = 1; pend_sx = (int)x; pend_sy = (int)y;    /* a building picked? (with the lock held) */
}

void touch_event(const plat_event_t *e) {
    if (tlog < 0) { const char *s = getenv("TROPICO_TOUCH_LOG"); tlog = s && *s == '1'; }
    finger *f = find_finger(e->id);
    if (e->type == PE_TOUCH_DOWN && kb_on && feed_i >= feed_n) plat_text_input(1, kb_text, kb_max);   /* typing: a touch brings the text box back */
    if (e->type == PE_TOUCH_DOWN) {
        if (f) return;
        int i = !fs[0].on ? 0 : !fs[1].on ? 1 : -1;
        if (i < 0) return;                            /* a third finger: ignored */
        fs[i] = (finger){ 1, e->id, (float)e->x, (float)e->y, (float)e->x, (float)e->y, plat_ns() };
        if (nfingers() == 1) one_down(&fs[i]);
        else if (!g_ui && placing() && (g == G_PLACE_MOVE || g == G_TAP)) {
            /* the first finger holds the building: a tap of a second one turns it */
            rot_id = e->id; rot_t0 = plat_ns(); rot_x0 = (float)e->x; rot_y0 = (float)e->y;
            if (g == G_TAP) g = G_PLACE_MOVE;          /* lifting the first finger must not place it */
        } else {                                       /* a second finger: two-finger gestures */
            finger *o = &fs[!i];
            if (g == G_UIDRAG) port_mouse_event(PE_MOUSE_UP, (int)o->x, (int)o->y, 0);
            g = G_TWO; two_moved = 0;
            pinch_d0 = hypotf(fs[0].x - fs[1].x, fs[0].y - fs[1].y);
            anim_to = 0;
            if (vs == 1) { vmx = (fs[0].x + fs[1].x) * 0.5f; vmy = (fs[0].y + fs[1].y) * 0.5f; }
            pinch_s0 = vs;
            for (int k = 0; k < 2; k++) { fs[k].x0 = fs[k].x; fs[k].y0 = fs[k].y; }
        }
        return;
    }
    if (!f) return;
    if (e->id == rot_id) {                             /* the turning tap's finger */
        if (e->type == PE_TOUCH_UP) {
            if ((plat_ns() - rot_t0) / 1000000u < 400u && near((float)e->x, (float)e->y, rot_x0, rot_y0, tap_slop() * 2)) {
                pend_turn = 1;
                if (tlog) rt_log("touch: second-finger tap (turn)\n");
            }
            rot_id = -1; f->on = 0;
        }
        return;
    }
    if (e->type == PE_TOUCH_MOVE) {
        float px = f->x, py = f->y;
        f->x = (float)e->x; f->y = (float)e->y;
        if (g == G_TWO) {                              /* the midpoint pans, the spread zooms */
            if (nfingers() == 2) {
                float d = hypotf(fs[0].x - fs[1].x, fs[0].y - fs[1].y);
                pend_dx -= (f->x - px) * 0.5f; pend_dy -= (f->y - py) * 0.5f;
                if (fabsf(f->x - f->x0) + fabsf(f->y - f->y0) > tap_slop()) two_moved = 1;
                if (pinch_d0 > 1 && island_shown()) {
                    float r = d / pinch_d0;
                    if (fabsf(r - 1) > 0.06f) two_moved = 1;
                    if (two_moved) vs = pinch_s0 * r;
                }
            }
            return;
        }
        if (g != G_DONE) one_move(f, px, py);
        return;
    }
    f->x = (float)e->x; f->y = (float)e->y;            /* up */
    if (g == G_TWO) {
        if (vs != 1 && nfingers() == 2) { anim_to = vs >= 1.41f ? 2 : 1; anim_t = plat_ns(); }
        if (nfingers() == 2 && !two_moved && (plat_ns() - f->t0) / 1000000u < 400u) {
            port_post(WM_KEYDOWN, VK_ESCAPE, 1); port_post(WM_KEYUP, VK_ESCAPE, 0xC0000001u);
            touch_escape();
            if (tlog) rt_log("touch: two-finger tap (Escape)\n");
        }
        f->on = 0;
        g = nfingers() ? G_DONE : G_NONE;              /* the other finger lifts with no action */
        return;
    }
    if (g != G_DONE) one_up(f, e->button);
    f->on = 0;
    if (!nfingers()) g = G_NONE;
}

/* Escape from any source (the Back key too): the building in hand is put back */
void touch_escape(void) {
    rot_id = -1;
    if (road_down) { road_down = 0; port_mouse_event(PE_MOUSE_UP, (int)cur_x, (int)cur_y, 0); }
    hold_slot = -1;
}

/* The pinch's scale against the game's zoom levels (camera +4; each level twice the last, about
 * the view's middle). At 2 a level in, at under 1 a level out; the camera is then put where the
 * point under the fingers stays still, and the scale halved or doubled, so the picture does not
 * jump. The frame drawn in between (new level, the game's own camera) is not shown. */
int touch_present_hold(void) { return zpend && (plat_ns() - zt0) < 200000000u; }
static void zoom_tick(void) {
    uint32_t view = find_ctl(253);
    if (!view) { vs = 1; anim_to = 0; zpend = 0; return; }
    uint32_t cam = view + 0x7a;
    int lvl = (int32_t)M32(cam + 4);
    uint64_t now = plat_ns();
    if (zpend) {
        if (lvl != zlvl0) {
            float f = lvl > zlvl0 ? 2.f : 0.5f;
            int left = (int)lrintf(f * (zleft0 + zpx) - zpx), top = (int)lrintf(f * (ztop0 + zpy) - zpy);
            uint32_t args[2] = { (uint32_t)top, 0 };
            guest_call_edx(0x5107c0, cam, (uint32_t)left, 2, args);
            float k = lvl > zlvl0 ? 0.5f : 2.f;
            vs *= k; pinch_s0 *= k; if (anim_to) anim_to *= k;
            if (tlog) rt_log("touch: zoom level %d -> %d, scale now %.2f\n", zlvl0, lvl, vs);
            zpend = 0;
        } else if (now - zt0 > 400000000u) {          /* the game did not: that is the last level */
            if (zpend > 0) lvl_hi = lvl; else lvl_lo = lvl;
            if (tlog) rt_log("touch: zoom level %d is the %s\n", lvl, zpend > 0 ? "closest" : "farthest");
            zpend = 0;
        }
        if (zpend) return;
    }
    if (lvl >= lvl_hi && vs > 1) { vs = 1; if (anim_to > 1) anim_to = 1; }
    if (lvl <= lvl_lo && vs < 1) vs = 1;
    if (anim_to && nfingers() < 2) {                   /* the ease after the fingers lift */
        float dt = (float)((now - anim_t) / 1e9); anim_t = now;
        if (dt > 0.1f) dt = 0.1f;
        vs += (anim_to - vs) * (1 - expf(-dt * 16));
        if (fabsf(vs - anim_to) < 0.02f) { vs = anim_to; if (anim_to == 1) anim_to = 0; }
    }
    if ((vs >= 2 && lvl < lvl_hi) || (vs < 1 && lvl > lvl_lo)) {
        zpend = vs >= 2 ? 1 : -1; zlvl0 = lvl; zt0 = now;
        zleft0 = (int32_t)M32(cam + 8); ztop0 = (int32_t)M32(cam + 0xc);
        int32_t px = (int32_t)vmx, py = (int32_t)vmy; ps_map_point(&px, &py);
        zpx = (float)px; zpy = (float)py;
        press_ctl(zpend > 0 ? 219 : 218);
    }
    if (vs != 1) collect_hud();
    /* the island's picture without the interface, for the zoomed present (vk_gpu.c) */
    extern int vkg_world_wanted;
    vkg_world_wanted = vs != 1 || g == G_TWO || zpend;
}

/* the game's text entry (hle_user.c: its message loop is running): the phone's keyboard, over
 * the game (the picture stays where it is) */
static uint64_t kb_seen;
static void text_begin(const char *text, int max) {
    snprintf(kb_text, sizeof kb_text, "%s", text);
    kb_max = max > 0 && max < 255 ? max : 255;
    if (tlog) rt_log("touch: text entry \"%s\" (at most %d)\n", kb_text, kb_max);
}
extern void (*g_text_entry_fn)(const char *, int);
static void feed_step(void);
void touch_text_loop(int active) {
    g_text_entry_fn = text_begin;
    uint64_t now = plat_ns();
    if (active) {
        feed_step();
        kb_seen = now;
        if (!kb_on) {
            kb_on = 1;
            plat_text_input(1, kb_text, kb_max);
            if (tlog) rt_log("touch: keyboard up\n");
        }
    } else if (kb_on && now - kb_seen > 300000000u) {
        kb_on = 0;
        plat_text_input(0, "", 0);
        if (tlog) rt_log("touch: keyboard down\n");
    }
}
/* the phone's text box was confirmed (text) or cancelled (NULL): the game's own entry gets the
 * keys that make it so: to the end, the old text deleted, the new typed, Enter (Escape keeps the
 * old). They go one at a time as the entry loop runs: the game keeps only a few key events. */
static uint64_t feed_t;
static void key_tap(uint32_t vk) { port_post(WM_KEYDOWN, vk, 1); port_post(WM_KEYUP, vk, 0xC0000001u); }
static void feed_step(void) {
    if (feed_i >= feed_n) return;
    uint64_t now = plat_ns();
    if (now - feed_t < 15000000u) return;
    feed_t = now;
    int k = feed[feed_i++];
    if (k >= 0x100) { void port_type_char(uint8_t ch); port_type_char((uint8_t)(k - 0x100)); }
    else key_tap((uint32_t)k);
}
void touch_text_commit(const char *s) {
    if (!kb_on && tlog) rt_log("touch: text with no entry running\n");
    feed_n = feed_i = 0;
    if (!s) { feed[feed_n++] = VK_ESCAPE; if (tlog) rt_log("touch: text cancelled\n"); return; }
    feed[feed_n++] = VK_END;
    for (size_t i = 0, n = strlen(kb_text) + 2; i < n && feed_n < 290; i++) feed[feed_n++] = VK_BACK;
    for (const char *p = s; *p && feed_n < 598; p++) feed[feed_n++] = (int16_t)(0x100 + (uint8_t)*p);
    feed[feed_n++] = VK_RETURN;
    if (tlog) rt_log("touch: text \"%s\" entered\n", s);
}
void touch_tick(void) {
    g_text_entry_fn = text_begin;                  /* advanced.c hook_503760: an entry begins */
    if (g == G_TAP && nfingers() == 1) {
        finger *f = fs[0].on ? &fs[0] : &fs[1];
        if ((plat_ns() - f->t0) / 1000000u >= LONG_MS) {
            g = G_DONE;
            if (!g_ui && placing() && near(f->x, f->y, cur_x, cur_y, hit_radius())) pend_turn = 1;
            else { click_at(f->x, f->y, 1); if (tlog) rt_log("touch: long press (right click) %.0f,%.0f\n", f->x, f->y); }
        }
    }
    if (pend_slot) {
        pend_slot = 0;
        int gx, gy, ux, uy; to_game(pend_sx, pend_sy, &gx, &gy); to_units(gx, gy, &ux, &uy);
        unsigned cat = build_category();
        for (unsigned k = 0; cat && k < 10; k++) {
            uint32_t c = find_ctl(440 + k);
            int x, y, w, h;
            if (!c) continue;
            ctl_rect(c, &x, &y, &w, &h);
            if (ux >= x && ux < x + w && uy >= y && uy < y + h) {
                hold_slot = (int)k; hold_cat = cat; road_down = 0;
                if (tlog) rt_log("touch: building in hand (category %u slot %u)%s\n", cat, k, drag_building() ? ", laid by dragging" : "");
                int ww, wh; plat_window_size(&ww, &wh);
                move_cursor(ww * 0.5f, wh * 0.45f);   /* it shows in the middle of the map */
                break;
            }
        }
    }
    zoom_tick();
    if ((pend_dx != 0 || pend_dy != 0) && !zpend) {
        /* window pixels to game pixels: the image may be scaled to the screen */
        int gx0, gy0, gx1, gy1, w, h; plat_window_size(&w, &h);
        to_game(0, 0, &gx0, &gy0); to_game(w - 1, h - 1, &gx1, &gy1);
        float sx = w > 1 ? (float)(gx1 - gx0) / (float)(w - 1) : 1, sy = h > 1 ? (float)(gy1 - gy0) / (float)(h - 1) : 1;
        if (sx <= 0) sx = 1;
        if (sy <= 0) sy = 1;
        pan_by(pend_dx * sx / vs, pend_dy * sy / vs);
        pend_dx = pend_dy = 0;
    }
    while (pend_zoom > 0) { press_ctl(219); pend_zoom--; }   /* the minimap's zoom in */
    while (pend_zoom < 0) { press_ctl(218); pend_zoom++; }   /* and out */
    if (pend_turn) { pend_turn = 0; turn_held(); }
}
