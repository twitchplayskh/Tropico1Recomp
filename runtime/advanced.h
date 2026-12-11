/* Advanced settings tab: optional fixes and features (advanced.c) */
#pragma once

enum { ADV_MUTE_BACKGROUND, ADV_TOURISM_ONCE, ADV_GOODS_PILES, ADV_EDGE_SCROLL, ADV_COUNT };

int adv_on(int i);
void adv_set(int i, int on);
const char *adv_label(int i);
const char *adv_help(int i);
void adv_tick(int force);
