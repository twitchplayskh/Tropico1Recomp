/* HLE core: binds the guest's import table to per-function handlers. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include "runtime.h"
#include "hle.h"
#include "framestat.h"

extern CRITICAL_SECTION g_lock;
HMODULE g_resmod;

#define MAX_SLOTS 512
static struct { uint32_t *slot; int idx; } slots[MAX_SLOTS];
static int nslots;

extern const int hle_count;

void hle_lock(void) {
    if (g_fs && fs_main && !TryEnterCriticalSection(&g_lock)) {
        int64_t t = fs_now(); EnterCriticalSection(&g_lock); fs_lock(fs_now() - t);
        return;
    }
    if (!(g_fs && fs_main)) EnterCriticalSection(&g_lock);
}
void hle_unlock(void) { LeaveCriticalSection(&g_lock); }

int hle_index(const char *name) {
    for (int i = 0; i < hle_count; i++)
        if (!strcmp(hle_table[i].name, name)) return i;
    return -1;
}

void hle_bind(const char *dll, const char *name, uint32_t *slot) {
    for (int i = 0; i < hle_count; i++) {
        if (!_stricmp(hle_table[i].dll, dll) && !strcmp(hle_table[i].name, name)) {
            if (nslots >= MAX_SLOTS) rt_fatal("too many import slots");
            slots[nslots].slot = slot; slots[nslots].idx = i; nslots++;
            return;
        }
    }
    rt_fatal("import %s!%s has no HLE handler", dll, name);
}

void hle_init(void) {
    char path[MAX_PATH];
    for (int i = 0; i < hle_count; i++) {
        const char *dll = hle_table[i].dll;
        HMODULE m;
        if (!_stricmp(dll, "binkw32.dll") || !_stricmp(dll, "mss32.dll")) {
            snprintf(path, sizeof path, "%s\\%s", g_game_dir, dll);
            m = LoadLibraryA(path);
        } else {
            m = LoadLibraryA(dll);
        }
        if (!m) rt_fatal("cannot load %s", dll);
        FARPROC p = GetProcAddress(m, hle_table[i].name);
        if (!p) rt_fatal("%s!%s not found", dll, hle_table[i].name);
        hle_real[i] = (uint32_t)(uintptr_t)p;
    }
    g_resmod = (HMODULE)(uintptr_t)0x400000;   /* the host EXE is the guest image: resources are native */
}

void hle_fill_iat(void) {
    for (int i = 0; i < nslots; i++) *slots[i].slot = g_hle_base + slots[i].idx * 16;
    rt_log("bound %d import slots\n", nslots);
}

static int g_trace = -1;
static DWORD g_last_stats;
static uint64_t g_prev_calls[512];
void hle_call(uint32_t pseudo) {
    uint32_t idx = (pseudo - g_hle_base) / 16;
    if (idx >= (uint32_t)hle_count) rt_fatal("bad HLE address %08x", pseudo);
    hle_calls[idx]++;
    static int stats = -1;
    if (stats < 0) stats = getenv("TROPICO_HLE_STATS") != NULL;
    if (stats) {
        DWORD now = GetTickCount();
        if (!g_last_stats) g_last_stats = now;
        if (now - g_last_stats >= 5000) {
            rt_log("HLE calls in last %lums:", now - g_last_stats);
            for (int i = 0; i < hle_count; i++)
                if (hle_calls[i] != g_prev_calls[i]) rt_log(" %s=%llu", hle_table[i].name, hle_calls[i] - g_prev_calls[i]), g_prev_calls[i] = hle_calls[i];
            rt_log("\n");
            g_last_stats = now;
        }
    }
    if (g_trace < 0) g_trace = getenv("TROPICO_TRACE_HLE") ? atoi(getenv("TROPICO_TRACE_HLE")) : 0;
    if (g_trace && hle_calls[idx] <= (uint64_t)g_trace) {
        uint32_t ret = M32(g_cpu.ESP);
        rt_log("HLE %s(", hle_table[idx].name);
        for (int i = 0; i < hle_table[idx].nargs && i < 8; i++) rt_log(i ? ", %x" : "%x", ARG(i));
        rt_log(") ret->%08x", ret);
        hle_handlers[idx]();
        rt_log(" = %x\n", g_cpu.EAX);
        return;
    }
    PROF_ENTER(0x401000u + 0x17b000u + idx);
    if (g_fs && fs_main) { int64_t t = fs_now(); hle_handlers[idx](); fs_hle(idx, fs_now() - t); }
    else hle_handlers[idx]();
    PROF_EXIT();
}

uint32_t hle_real_address(uint32_t pseudo) {
    uint32_t idx = (pseudo - g_hle_base) / 16;
    if (idx >= (uint32_t)hle_count) return pseudo;
    return hle_real[idx];
}

void hle_dump_counts(FILE *f) {
    for (int i = 0; i < hle_count; i++)
        if (hle_calls[i]) fprintf(f, "%s,%llu\n", hle_table[i].name, hle_calls[i]);
}
