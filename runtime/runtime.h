#pragma once
#include <stdint.h>
#include <stdarg.h>
#include "lifted.h"

#define HLE_REGION 0x10000u

/* the guest context of the calling thread (lifted code passes it explicitly) */
extern __thread rt_cpu *t_cpu;
#define g_cpu (*t_cpu)

extern char g_game_dir[];
extern char g_game_exe[];
extern uint32_t g_hle_base;

void rt_log(const char *fmt, ...);
void rt_fatal(const char *fmt, ...) __attribute__((noreturn));
void rt_prof_dump(void);
const char *rt_out_path(const char *name);
/* a C string the game may read: in the port build host data is above 4 GB, so it gets a copy
 * in the low arena (one per distinct text, kept) */
#ifdef RT_PORT
uint32_t rt_guest_str(const char *s);
#else
#define rt_guest_str(s) ((uint32_t)(uintptr_t)(s))
#endif
int rt_is_lifted(uint32_t a);
uint32_t rt_thunk_for(uint32_t guest);
uint32_t rt_to_host_ptr(uint32_t v);
void rt_override(uint32_t addr, rt_fn fn);
uint64_t rt_native_call(uint32_t fn, const uint32_t *args, uint32_t ecx, uint32_t edx, uint32_t *popped);

/* hle.c */
void hle_bind(const char *dll, const char *name, uint32_t *iat_slot);
void hle_init(void);
void hle_fill_iat(void);
void hle_call(uint32_t pseudo);
uint32_t hle_real_address(uint32_t pseudo);
void hle_unlock(void);
void hle_lock(void);

/* overrides.c */
void overrides_init(void);

/* harness.c */
void harness_init(int argc, char **argv);
int harness_peek_message(void *msg, uint32_t hwnd, uint32_t fmin, uint32_t fmax, uint32_t remove, int *handled);
uint32_t harness_tick_count(void);
void harness_sleep(uint32_t ms);
int harness_cursor_pos(int32_t *x, int32_t *y);
int harness_keyboard_state(uint8_t *keys);
int harness_scripted(void);
int harness_virtual_clock(void);
void harness_frame(void);
void harness_pass(void);
void harness_on_window(uint32_t hwnd);

/* guest stack argument helpers for HLE handlers */
#define ARG(n) M32(g_cpu.ESP + 4 + 4 * (n))

/* res.c / vfs.c */
const char *vfs_root(void);
void res_dpi_init(void);
extern int g_ps;
extern int g_d3dstats;
void d3ds_call(uint32_t target, const uint32_t *args, uint32_t r);
void ps_init(void);
int ps_is_active(void);
void ps_map_point(int32_t *x, int32_t *y);
int ps_before(uint32_t target, uint32_t *args, uint32_t *res);
void ps_after(uint32_t target, uint32_t *args, uint32_t r);
int res_current(void);
void res_current_size(int *w, int *h);
