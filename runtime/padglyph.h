/* the controller's button glyphs (padglyph.c) */
#pragma once
#include <stdint.h>

enum { GLYPH_A, GLYPH_B, GLYPH_X, GLYPH_Y, GLYPH_LB, GLYPH_RB, GLYPH_LT, GLYPH_RT, GLYPH_LS, GLYPH_RS,
       GLYPH_MENU, GLYPH_VIEW, GLYPH_COUNT };
/* glyph g in the Xbox (ps 0) or PlayStation (ps 1) style: straight-alpha BGRA, *w x *h,
 * made on first use and kept for good */
const uint32_t *pad_glyph(int g, int ps, int *w, int *h);
/* the same turned: 0 as drawn (a shoulder button's flat side down), 1 its flat side right,
 * 2 up, 3 left; the letters stay upright. Round glyphs do not turn. */
const uint32_t *pad_glyph_dir(int g, int ps, int dir, int *w, int *h);
#define PAD_GLYPH_H 96                            /* the height of an unturned glyph */
