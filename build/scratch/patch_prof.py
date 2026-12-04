import re
p='runtime/runtime.c'; s=open(p,encoding='utf-8').read()
s=s.replace("rt_prof_table = calloc(TEXT_SIZE, sizeof(rt_prof_slot));","rt_prof_table = calloc(TEXT_SIZE + RT_PROF_EXTRA, sizeof(rt_prof_slot));")
s=s.replace('''    fprintf(f, "addr,calls,incl_cycles,self_cycles\n");
    for (uint32_t i = 0; i < TEXT_SIZE; i++) {
        rt_prof_slot *s = &rt_prof_table[i];
        if (s->calls) fprintf(f, "%08x,%llu,%llu,%llu\n", i + TEXT_START, s->calls, s->incl, s->self);
    }''','''    fprintf(f, "addr,calls,incl_cycles,self_cycles,name\n");
    for (uint32_t i = 0; i < TEXT_SIZE + RT_PROF_EXTRA; i++) {
        rt_prof_slot *s = &rt_prof_table[i];
        if (!s->calls) continue;
        const char *nm = "";
        if (i >= TEXT_SIZE) nm = i - TEXT_SIZE == RT_PROF_NATIVE ? "<native>" : hle_table[i - TEXT_SIZE].name;
        fprintf(f, "%08x,%llu,%llu,%llu,%s\n", i + TEXT_START, s->calls, s->incl, s->self, nm);
    }''')
s=s.replace("memset(rt_prof_table, 0, TEXT_SIZE * sizeof(rt_prof_slot))","memset(rt_prof_table, 0, (TEXT_SIZE + RT_PROF_EXTRA) * sizeof(rt_prof_slot))")
s=s.replace('''    LeaveCriticalSection(&g_lock);
    uint64_t r = rt_native_call(target, args, ecx, edx, &popped);
    EnterCriticalSection(&g_lock);''','''    PROF_ENTER(TEXT_START + TEXT_SIZE + RT_PROF_NATIVE);
    LeaveCriticalSection(&g_lock);
    uint64_t r = rt_native_call(target, args, ecx, edx, &popped);
    EnterCriticalSection(&g_lock);
    PROF_EXIT();''')
if '#include "hle.h"' not in s: s=s.replace('#include "runtime.h"','#include "runtime.h"\n#include "hle.h"',1)
open(p,'w',encoding='utf-8').write(s)
p='runtime/lifted.h'; s=open(p,encoding='utf-8').read()
s=s.replace("typedef struct { uint64_t calls, incl, self; } rt_prof_slot;","typedef struct { uint64_t calls, incl, self; } rt_prof_slot;\n#define RT_PROF_EXTRA 512   /* slots after .text: HLE imports by index, then <native> */\n#define RT_PROF_NATIVE 511")
open(p,'w',encoding='utf-8').write(s)
p='runtime/hle.c'; s=open(p,encoding='utf-8').read()
s=s.replace('''    hle_calls[idx]++;
    if (getenv("TROPICO_HLE_STATS")) {''','''    hle_calls[idx]++;
    static int stats = -1;
    if (stats < 0) stats = getenv("TROPICO_HLE_STATS") != NULL;
    if (stats) {''')
# wrap the final handler call with profiling
s=s.replace('''        return;
    }
    hle_handlers[idx]();''','''        return;
    }
    PROF_ENTER(0x401000u + 0x17b000u + idx);
    hle_handlers[idx]();
    PROF_EXIT();''')
open(p,'w',encoding='utf-8').write(s)
