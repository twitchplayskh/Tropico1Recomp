/* Animated water in hardware 3D mode.
 *
 * Water tiles have 32 animation frames: 0x4f7190 picks a tile's image entry as
 * variant + (frame counter [0x612fc8] % 32) * 6 when [0x616298] is set. The per-frame view
 * setup at 0x52382a sets [0x616298] only when all of these hold:
 *   [0x5a0f8c] == 0            not in hardware 3D mode
 *   ECX <= [EAX + 0x10]        zoom level close enough
 *   [cfg + 0x88] != 0          the "animated water" option
 *   [0x613c1c] != 0
 * so the original never animates water in hardware 3D. It also loads a different water
 * image there (0x4f727c): the animated set oceana_1.imb only with the option on and
 * hardware 3D off, otherwise the single-frame oceann_1.imb. Loading the animated set and
 * letting the flag through animates hardware water the same way, because the hardware
 * terrain path chooses its texture with the same 0x4f7190.
 * TROPICO_HW_WATER=0 keeps the original behaviour. */
#include <stdlib.h>
#include "lifted.h"
#include "runtime.h"

static int want, enabled = -1;
static uint32_t edx;

static int on(void) {
    if (enabled < 0) { const char *e = getenv("TROPICO_HW_WATER"); enabled = !(e && *e == '0'); }
    return enabled;
}

/* 0x4f729e: EDX = name of the water image about to be loaded */
void hook_4f729e(rt_cpu *cpu) {
    uint32_t cfg = M32(0x612fec);
    if (on() && cfg && M32(cfg + 0x88) && M32(0x5a0f8c)) cpu->EDX = 0x5a7a0c;   /* "oceana_1.imb" */
}

void ui_world_frame(rt_cpu *cpu);   /* uiscale.c */
void hook_52382a(rt_cpu *cpu) {
    ui_world_frame(cpu);
    uint32_t cfg = M32(0x612fec);
    want = on() && M32(0x5a0f8c) && cfg && (int32_t)cpu->ECX <= (int32_t)M32(cpu->EAX + 0x10) &&
           M32(cfg + 0x88) && M32(0x613c1c);
    edx = cpu->EDX;
}

void hook_523858(rt_cpu *cpu) {
    (void)cpu;
    if (want) W32(0x616298, edx);
}
