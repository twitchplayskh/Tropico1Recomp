/* The controller's button glyphs, drawn here in code (nothing of the game's): a dark, rimmed
 * badge in the button's shape with its letter or symbol, in the Xbox style (A B X Y, LB RB,
 * LT RT, LS RS, View, Menu) or the PlayStation one (cross circle square triangle, L1 R1, L2 R2,
 * L3 R3, Create, Options). Shapes are supersampled 4 x 4; letters come from GDI (Segoe UI, bold,
 * grey-scale antialiased). Each picture is made once and kept: straight-alpha BGRA, GH pixels
 * high, its width depending on the shape. */
#include <windows.h>
#include <stdint.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include "padglyph.h"

#define GH 96                                     /* the pictures' height */

typedef struct { float x, y; } v2;
static float seg_dist(float px, float py, float ax, float ay, float bx, float by) {
    float dx = bx - ax, dy = by - ay, l = dx * dx + dy * dy;
    float t = l > 0 ? ((px - ax) * dx + (py - ay) * dy) / l : 0;
    if (t < 0) t = 0; if (t > 1) t = 1;
    float ex = ax + dx * t - px, ey = ay + dy * t - py;
    return sqrtf(ex * ex + ey * ey);
}
/* inside a rectangle whose top corners have radius rt and bottom ones rb, grown by g */
static int in_rrect(float x, float y, float x0, float y0, float x1, float y1, float rt, float rb, float g) {
    x0 -= g; y0 -= g; x1 += g; y1 += g; rt += g; rb += g;
    if (x < x0 || x > x1 || y < y0 || y > y1) return 0;
    float r = y < (y0 + y1) / 2 ? rt : rb;
    if (r <= 0) return 1;
    float cx = x < x0 + r ? x0 + r : x > x1 - r ? x1 - r : x;
    float cy = y < y0 + r ? y0 + r : y > y1 - r ? y1 - r : y;
    if (cx == x || cy == y) return 1;
    return (x - cx) * (x - cx) + (y - cy) * (y - cy) <= r * r;
}

enum { SH_CIRCLE, SH_SHOULDER, SH_TRIGGER, SH_PILL };
enum { SY_TEXT, SY_CROSS, SY_RING, SY_SQUARE, SY_TRIANGLE, SY_MENU, SY_VIEW };

typedef struct { int w, shape; } frame;
static int in_shape(const frame *f, float x, float y, float g) {
    float W = (float)f->w, H = GH, m = 2.0f;           /* a margin for the filter */
    switch (f->shape) {
    case SH_CIRCLE: { float r = H / 2 - m + g, cx = W / 2, cy = H / 2; return (x - cx) * (x - cx) + (y - cy) * (y - cy) <= r * r; }
    case SH_SHOULDER: return in_rrect(x, y, m, m + H * 0.08f, W - m, H - m - H * 0.08f, H * 0.36f, H * 0.09f, g);
    case SH_TRIGGER: return in_rrect(x, y, m, m, W - m, H - m, H * 0.40f, H * 0.12f, g);
    default: return in_rrect(x, y, m, m + H * 0.12f, W - m, H - m - H * 0.12f, H * 0.38f - m, H * 0.38f - m, g);
    }
}
static int in_symbol(int sym, float W, float x, float y) {
    float H = GH, cx = W / 2, cy = H / 2, s = H * 0.25f, t = H * 0.055f;
    switch (sym) {
    case SY_CROSS:
        return seg_dist(x, y, cx - s, cy - s, cx + s, cy + s) < t || seg_dist(x, y, cx - s, cy + s, cx + s, cy - s) < t;
    case SY_RING: { float d = sqrtf((x - cx) * (x - cx) + (y - cy) * (y - cy)); return fabsf(d - s * 1.05f) < t; }
    case SY_SQUARE: {
        float a = s * 0.92f, dx = fabsf(x - cx), dy = fabsf(y - cy), d = dx > dy ? dx : dy;
        return fabsf(d - a) < t;
    }
    case SY_TRIANGLE: {
        float r = s * 1.2f, oy = cy + s * 0.18f;
        v2 p[3] = { { cx, oy - r }, { cx + r * 0.866f, oy + r * 0.5f }, { cx - r * 0.866f, oy + r * 0.5f } };
        for (int i = 0; i < 3; i++)
            if (seg_dist(x, y, p[i].x, p[i].y, p[(i + 1) % 3].x, p[(i + 1) % 3].y) < t) return 1;
        return 0;
    }
    case SY_MENU: {
        for (int i = -1; i <= 1; i++) if (seg_dist(x, y, cx - s * 0.85f, cy + i * s * 0.62f, cx + s * 0.85f, cy + i * s * 0.62f) < t * 0.9f) return 1;
        return 0;
    }
    case SY_VIEW: {                               /* two overlapping squares */
        float a = s * 0.5f;
        float ax = fabsf(x - (cx - s * 0.25f)), ay = fabsf(y - (cy - s * 0.25f));
        float bx = fabsf(x - (cx + s * 0.25f)), by = fabsf(y - (cy + s * 0.25f));
        int A = fabsf((ax > ay ? ax : ay) - a) < t * 0.8f, B = (bx > by ? bx : by) < a + t * 0.8f;
        return B || (A && !((bx > by ? bx : by) < a + t * 2.2f));
    }
    }
    return 0;
}

/* a text's coverage (0..255) over a w x h picture, centred */
static void text_mask(const char *s, int w, int h, int px, uint8_t *out) {
    memset(out, 0, (size_t)w * h);
    HDC dc = CreateCompatibleDC(NULL);
    if (!dc) return;
    BITMAPINFO bi; memset(&bi, 0, sizeof bi);
    bi.bmiHeader.biSize = sizeof bi.bmiHeader; bi.bmiHeader.biWidth = w; bi.bmiHeader.biHeight = -h;
    bi.bmiHeader.biPlanes = 1; bi.bmiHeader.biBitCount = 32; bi.bmiHeader.biCompression = BI_RGB;
    void *bits = NULL;
    HBITMAP bm = CreateDIBSection(dc, &bi, DIB_RGB_COLORS, &bits, NULL, 0);
    if (!bm) { DeleteDC(dc); return; }
    HGDIOBJ ob = SelectObject(dc, bm);
    memset(bits, 0, (size_t)w * h * 4);
    HFONT f = CreateFontA(-px, 0, 0, 0, FW_BOLD, 0, 0, 0, DEFAULT_CHARSET, OUT_TT_PRECIS, CLIP_DEFAULT_PRECIS,
                          ANTIALIASED_QUALITY, DEFAULT_PITCH, "Segoe UI");
    HGDIOBJ of = SelectObject(dc, f);
    SetBkMode(dc, TRANSPARENT); SetTextColor(dc, RGB(255, 255, 255));
    RECT r = { 0, 0, w, h };
    DrawTextA(dc, s, -1, &r, DT_CENTER | DT_VCENTER | DT_SINGLELINE | DT_NOPREFIX);
    GdiFlush();
    for (int i = 0; i < w * h; i++) out[i] = ((const uint8_t *)bits)[i * 4 + 1];
    SelectObject(dc, of); DeleteObject(f);
    SelectObject(dc, ob); DeleteObject(bm); DeleteDC(dc);
}

/* the badge: a w x GH shape, turned by dir (0: as drawn, its flat side down; 1: flat side
 * right; 2: flat side up; 3: flat side left), its letters upright */
static uint32_t *make(int w, int shape, int sym, const char *text, int text_px, uint32_t rgb, int dir, int *iw_, int *ih_) {
    int iw = dir & 1 ? GH : w, ih = dir & 1 ? w : GH;
    uint32_t *px = malloc((size_t)iw * ih * 4);
    uint8_t *tm = NULL;
    if (sym == SY_TEXT) { tm = malloc((size_t)iw * ih); text_mask(text, iw, ih, text_px, tm); }
    frame f = { w, shape };
    const float rim = GH * 0.045f;
    const float fill[3] = { 24, 27, 31 }, edge[3] = { 205, 208, 212 };
    float col[3] = { (float)((rgb >> 16) & 255), (float)((rgb >> 8) & 255), (float)(rgb & 255) };
    for (int y = 0; y < ih; y++)
        for (int x = 0; x < iw; x++) {
            int in = 0, ri = 0, sy = 0;
            for (int j = 0; j < 4; j++)
                for (int i = 0; i < 4; i++) {
                    float px_ = x + (i + 0.5f) / 4, py_ = y + (j + 0.5f) / 4, u, v;   /* in the shape's frame */
                    switch (dir) {
                    default: u = px_; v = py_; break;
                    case 1: u = py_; v = px_; break;
                    case 2: u = px_; v = GH - py_; break;
                    case 3: u = py_; v = GH - px_; break;
                    }
                    if (!in_shape(&f, u, v, 0)) continue;
                    in++;
                    if (!in_shape(&f, u, v, -rim)) ri++;
                    else if (sym != SY_TEXT && in_symbol(sym, (float)w, u, v)) sy++;
                }
            float a = in / 16.0f, cr = in ? ri / (float)in : 0, cs = in ? sy / (float)in : 0;
            if (tm) cs = tm[y * iw + x] / 255.0f;
            float c[3];
            for (int k = 0; k < 3; k++) {
                float v = fill[k] + (edge[k] - fill[k]) * cr;
                c[k] = v + (col[k] - v) * cs;
            }
            if (!in) { c[0] = edge[0]; c[1] = edge[1]; c[2] = edge[2]; }   /* no dark fringe when filtered */
            px[y * iw + x] = (uint32_t)(a * 235 + 0.5f) << 24 | (uint32_t)c[0] << 16 | (uint32_t)c[1] << 8 | (uint32_t)c[2];
        }
    free(tm);
    *iw_ = iw; *ih_ = ih;
    return px;
}

static uint32_t *cache[2][GLYPH_COUNT][4]; static int cache_w[2][GLYPH_COUNT][4], cache_h[2][GLYPH_COUNT][4];
const uint32_t *pad_glyph_dir(int g, int ps, int dir, int *w, int *h) {
    if (g < 0 || g >= GLYPH_COUNT) return NULL;
    ps = !!ps; dir &= 3;
    if (!cache[ps][g][dir]) {
        const uint32_t white = 0xf2f2f2;
        int W = GH, shape = SH_CIRCLE, sym = SY_TEXT, tp = (int)(GH * 0.56f);
        const char *t = "";
        uint32_t col = white;
        switch (g) {
        case GLYPH_A: if (ps) { sym = SY_CROSS; col = 0x8cb4f0; } else { t = "A"; col = 0x6cc644; } break;
        case GLYPH_B: if (ps) { sym = SY_RING; col = 0xf07a7a; } else { t = "B"; col = 0xf05050; } break;
        case GLYPH_X: if (ps) { sym = SY_SQUARE; col = 0xe59ad0; } else { t = "X"; col = 0x4a9cf0; } break;
        case GLYPH_Y: if (ps) { sym = SY_TRIANGLE; col = 0x52d2b4; } else { t = "Y"; col = 0xf2c628; } break;
        case GLYPH_LB: W = GH * 3 / 2; shape = SH_SHOULDER; t = ps ? "L1" : "LB"; tp = (int)(GH * 0.46f); break;
        case GLYPH_RB: W = GH * 3 / 2; shape = SH_SHOULDER; t = ps ? "R1" : "RB"; tp = (int)(GH * 0.46f); break;
        case GLYPH_LT: W = GH * 5 / 4; shape = SH_TRIGGER; t = ps ? "L2" : "LT"; tp = (int)(GH * 0.46f); break;
        case GLYPH_RT: W = GH * 5 / 4; shape = SH_TRIGGER; t = ps ? "R2" : "RT"; tp = (int)(GH * 0.46f); break;
        case GLYPH_LS: t = ps ? "L3" : "LS"; tp = (int)(GH * 0.42f); break;
        case GLYPH_RS: t = ps ? "R3" : "RS"; tp = (int)(GH * 0.42f); break;
        case GLYPH_MENU: sym = SY_MENU; if (ps) { W = GH * 3 / 2; shape = SH_PILL; } break;
        case GLYPH_VIEW: sym = SY_VIEW; if (ps) { W = GH * 3 / 2; shape = SH_PILL; sym = SY_TEXT; t = "CREATE"; tp = (int)(GH * 0.26f); } break;
        }
        if (shape == SH_CIRCLE) dir = 0;          /* round: no way to turn */
        if (!cache[ps][g][dir])
            cache[ps][g][dir] = make(W, shape, sym, t, tp, col, dir, &cache_w[ps][g][dir], &cache_h[ps][g][dir]);
    }
    if (!cache[ps][g][dir]) dir = 0;
    *w = cache_w[ps][g][dir]; *h = cache_h[ps][g][dir];
    return cache[ps][g][dir];
}
const uint32_t *pad_glyph(int g, int ps, int *w, int *h) { return pad_glyph_dir(g, ps, 0, w, h); }
