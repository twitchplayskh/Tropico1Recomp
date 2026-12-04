p = r'D:\anno 1440\tropico-recomp\runtime\runtime.c'
s = open(p).read()

def sub(a, b):
    global s
    assert a in s, a[:70]
    s = s.replace(a, b)

sub("rt_cpu g_cpu;\n", "__thread rt_cpu *t_cpu;            /* guest context running on this thread */\nstatic rt_cpu g_main_cpu;\n")
sub("static __thread int t_depth;       /* guest nesting depth on this thread */\nstatic __thread uint32_t t_stack_top;",
    "static __thread uint32_t t_stack_top, t_teb;")
sub("""rt_prof_frame rt_prof_stack[1 << 16];
int rt_prof_sp;""", """__thread rt_prof_frame *rt_prof_stack;
__thread int rt_prof_sp;
static void prof_thread_init(void) {
    if (!rt_prof_stack) rt_prof_stack = calloc(1 << 16, sizeof(rt_prof_frame));
}
#else
static void prof_thread_init(void) {}""")
sub("""    rt_log("FATAL: %s\\n  EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\\n", buf,
           g_cpu.EAX, g_cpu.ECX, g_cpu.EDX, g_cpu.EBX, g_cpu.ESP, g_cpu.EBP, g_cpu.ESI, g_cpu.EDI);
    rt_log("  guest stack:");
    for (int i = 0; i < 16; i++) rt_log(" %08x", ((uint32_t *)(uintptr_t)g_cpu.ESP)[i]);
    rt_log("\\n");""", """    rt_log("FATAL: %s\\n", buf);
    if (t_cpu) {
        rt_log("  EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\\n",
               g_cpu.EAX, g_cpu.ECX, g_cpu.EDX, g_cpu.EBX, g_cpu.ESP, g_cpu.EBP, g_cpu.ESI, g_cpu.EDI);
        rt_log("  guest stack:");
        for (int i = 0; i < 16; i++) rt_log(" %08x", ((uint32_t *)(uintptr_t)g_cpu.ESP)[i]);
        rt_log("\\n");
    }
#ifdef RT_PROFILE
    rt_log("  guest call stack (innermost first):");
    for (int i = rt_prof_sp; rt_prof_stack && i > 0 && i > rt_prof_sp - 40; i--) rt_log(" %08x", rt_prof_stack[i].addr);
    rt_log("\\n");
#endif""")

i = s.index("static uint32_t thread_guest_stack(void) {")
j = s.index("/* ------------------------------------------------------------------ dispatch */")
s = s[:i] + r'''static uint32_t thread_guest_stack(void) {
    if (!t_stack_top) {
        uint8_t *st = VirtualAlloc(NULL, 1 << 20, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
        t_stack_top = (uint32_t)(uintptr_t)st + (1 << 20) - 256;
    }
    return t_stack_top;
}

/* fake TEB per guest thread: SEH chain head, stack bounds, self pointer */
static uint32_t make_teb(uint32_t top, uint32_t limit) {
    uint32_t *teb = VirtualAlloc(NULL, 4096, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    teb[0] = 0xffffffffu; teb[1] = top; teb[2] = limit; teb[6] = (uint32_t)(uintptr_t)teb;
    teb[8] = GetCurrentProcessId(); teb[9] = GetCurrentThreadId();
    return (uint32_t)(uintptr_t)teb;
}

/* host -> guest callback. Same thread (re-entered from a native call): a fresh context
 * continuing below the suspended guest frame. Foreign thread: own stack + TEB. */
uint64_t rt_cb_dispatch(uint32_t guest, uint32_t *args, uint32_t *pop) {
    EnterCriticalSection(&g_lock);
    rt_cpu *outer = t_cpu;
    rt_cpu c;
    uint32_t sp;
    if (outer) {
        c = *outer;
        sp = (outer->ESP - 512) & ~15u;
    } else {
        memset(&c, 0, sizeof c);
        c.FPUControlWord = 0x027f;
        sp = thread_guest_stack();
        if (!t_teb) t_teb = make_teb(sp, sp - (1 << 20) + 256);
        c.fs_base = t_teb;
        prof_thread_init();
    }
    sp -= 64;
    memcpy((void *)(uintptr_t)sp, args, 64);
    sp -= 4;
    W32(sp, 0xC0DEC0DEu);            /* fake return address */
    c.ESP = sp;
    t_cpu = &c;
#ifdef RT_PROFILE
    int psp = rt_prof_sp;
#endif
    rt_dispatch(&c, guest);
#ifdef RT_PROFILE
    rt_prof_sp = psp;
#endif
    *pop = c.ESP - sp - 4;
    uint64_t r = c.EAX | ((uint64_t)c.EDX << 32);
    t_cpu = outer;
    LeaveCriticalSection(&g_lock);
    return r;
}

''' + s[j:]

i = s.index("static void native_call_from_guest(uint32_t target) {")
j = s.index("/* ------------------------------------------------------------------ image binding")
s = s[:i] + r'''static void native_call_from_guest(rt_cpu *cpu, uint32_t target) {
    uint32_t args[16], popped;
    const uint32_t *gs = (const uint32_t *)(uintptr_t)(cpu->ESP + 4);
    for (int i = 0; i < 16; i++) args[i] = rt_to_host_ptr(gs[i]);
    uint32_t ecx = cpu->ECX, edx = cpu->EDX;
    LeaveCriticalSection(&g_lock);
    uint64_t r = rt_native_call(target, args, ecx, edx, &popped);
    EnterCriticalSection(&g_lock);
    cpu->EAX = (uint32_t)r; cpu->EDX = (uint32_t)(r >> 32);
    cpu->ESP += 4 + popped;
}

void rt_dispatch(rt_cpu *cpu, uint32_t t) {
    if (t - TEXT_START < TEXT_SIZE) {
        rt_fn f = rt_lookup[t - TEXT_START];
        if (!f) rt_missing(t);
        f(cpu);
        return;
    }
    rt_cpu *prev = t_cpu;
    t_cpu = cpu;
    if (t - g_hle_base < HLE_REGION) hle_call(t);
    else if (t == 0 || t == 0xC0DEC0DEu) rt_fatal("call to null/sentinel %08x", t);
    else native_call_from_guest(cpu, t);
    t_cpu = prev;
}

''' + s[j:]

sub("""    rt_log("  guest EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\\n",""",
    """    if (t_cpu) rt_log("  guest EAX=%08x ECX=%08x EDX=%08x EBX=%08x ESP=%08x EBP=%08x ESI=%08x EDI=%08x\\n",""")
sub("""    for (int i = rt_prof_sp; i > 0 && i > rt_prof_sp - 40; i--) rt_log(" %08x", rt_prof_stack[i].addr);""",
    """    for (int i = rt_prof_sp; rt_prof_stack && i > 0 && i > rt_prof_sp - 40; i--) rt_log(" %08x", rt_prof_stack[i].addr);""")

i = s.index("static DWORD WINAPI guest_main(LPVOID unused) {")
j = s.index("__declspec(dllexport) void rt_start(void) {")
s = s[:i] + r'''static DWORD WINAPI guest_main(LPVOID unused) {
    EnterCriticalSection(&g_lock);
    t_cpu = &g_main_cpu;
    prof_thread_init();
    uint8_t *stk = VirtualAlloc(NULL, 8 << 20, MEM_COMMIT | MEM_RESERVE, PAGE_READWRITE);
    uint32_t top = (uint32_t)(uintptr_t)stk + (8 << 20) - 256;
    g_cpu.fs_base = make_teb(top, (uint32_t)(uintptr_t)stk);
    g_cpu.ESP = top - 4;
    W32(g_cpu.ESP, 0xC0DEC0DEu);
    g_cpu.FPUControlWord = 0x027f;
    rt_log("starting guest at %08x\n", g_entry);
    rt_dispatch(&g_main_cpu, g_entry);
    rt_log("guest entry returned EAX=%08x\n", g_cpu.EAX);
    rt_prof_dump();
    ExitProcess(g_cpu.EAX);
    return 0;
}

''' + s[j:]
open(p, 'w').write(s)
print('patched')
