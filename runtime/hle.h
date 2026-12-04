#pragma once
#include <stdint.h>
typedef struct { const char *dll, *name; int nargs; } hle_desc;
typedef void (*hle_fn)(void);
extern const hle_desc hle_table[];
extern uint32_t hle_real[];
extern uint64_t hle_calls[];
extern const hle_fn hle_handlers[];
extern HMODULE g_resmod;
int hle_index(const char *name);
#define HLE_RET(v, n) do { g_cpu.EAX = (uint32_t)(v); g_cpu.ESP += 4 + 4 * (n); } while (0)
