#pragma once
#include <stdint.h>
extern int g_fs;
extern __thread int fs_main;
void fs_init(void);
int64_t fs_now(void);
void fs_hle(int idx, int64_t dt);
void fs_lock(int64_t dt);
void fs_native(uint32_t target, int64_t dt);
void fs_frame_begin(void);
void fs_frame_end(uint32_t game_ms);
