#pragma once
#include <stdint.h>
extern int g_vsync;
void vsync_init(int scripted);
uint64_t vsync_count(void);
uint32_t vsync_ms(void);
uint32_t vsync_tick_count(int main_thread);
uint64_t vsync_wait_after(uint64_t n);
void vsync_sleep(uint32_t ms);
int vsync_enabled(void);
void vsync_set(int on);
int vsync_present_fifo(void);
int video_int_scale(void);
int video_sharpen(void);
void video_set_int_scale(int on);
void video_set_sharpen(int on);
