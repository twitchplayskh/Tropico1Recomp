/* Low memory for the port runtime. The game keeps addresses in 32-bit registers, so everything
 * it can see lives below 4 GB: the image at 0x400000 (pe.c) and one arena reserved here, from
 * which the game's heap, VirtualAlloc, guest stacks and the runtime's game-visible objects are
 * carved. The arena stays below 2 GB where it can, as the game was written for a 2 GB address
 * space and may compare pointers as signed numbers.
 *
 * Allocator: blocks carry a 16-byte header (size, magic). Sizes up to SMALL_MAX come from
 * per-size free lists (16-byte steps); larger ones from an address-ordered free list that
 * merges neighbours. New space is taken from the top of the arena and committed as it goes. */
#include <string.h>
#include <stdlib.h>
#include <stdio.h>
#include "plat.h"
#include "lomem.h"

#define HDR 16
#define SMALL_MAX 1024
#define NBINS (SMALL_MAX / 16 + 1)
#define MAGIC_USED 0x55534544u
#define MAGIC_FREE 0x46524545u
#define COMMIT_STEP (4u << 20)

typedef struct blk { uint32_t size; uint32_t magic; uint32_t next; uint32_t pad; } blk;   /* size incl. header */

static uintptr_t arena_lo, arena_hi, arena_top, arena_committed;
static uint32_t bins[NBINS];      /* heads of the small free lists (block addresses) */
static uint32_t big_free;         /* address-ordered list of large free blocks */
static plat_mutex *mu;
static size_t in_use, peak;

static const struct { uintptr_t base; size_t size; } candidates[] = {
    { 0x20000000u, 0x60000000u },  /* 512 MB .. 2 GB */
    { 0x40000000u, 0x40000000u },
    { 0x50000000u, 0x30000000u },
    { 0x60000000u, 0x20000000u },
    { 0x10000000u, 0x30000000u },
    { 0x80000000u, 0x40000000u },  /* last resort: above 2 GB */
    { 0xA0000000u, 0x40000000u },
};

int lo_init(void) {
    if (arena_lo) return 1;
    mu = plat_mutex_new();
    for (unsigned i = 0; i < sizeof candidates / sizeof *candidates; i++) {
        /* try the full size first, then smaller pieces of the same place */
        for (size_t sz = candidates[i].size; sz >= (256u << 20); sz /= 2) {
            if (plat_reserve_at(candidates[i].base, sz)) {
                arena_lo = arena_top = arena_committed = candidates[i].base;
                arena_hi = candidates[i].base + sz;
                char m[128]; snprintf(m, sizeof m, "lomem: arena %08zx-%08zx\n", (size_t)arena_lo, (size_t)arena_hi);
                plat_log(m);
                return 1;
            }
        }
    }
    plat_log("lomem: no room below 4 GB\n");
    return 0;
}

int lo_contains(const void *p) { uintptr_t a = (uintptr_t)p; return a >= arena_lo && a < arena_hi; }

static int grow_commit(uintptr_t need_top) {
    if (need_top > arena_hi) return 0;
    if (need_top <= arena_committed) return 1;
    uintptr_t to = (need_top + COMMIT_STEP - 1) & ~(uintptr_t)(COMMIT_STEP - 1);
    if (to > arena_hi) to = arena_hi;
    if (!plat_commit((void *)arena_committed, to - arena_committed)) return 0;
    arena_committed = to;
    return 1;
}

static blk *carve(uint32_t size) {
    uintptr_t a = arena_top;
    if (!grow_commit(a + size)) return NULL;
    arena_top += size;
    blk *b = (blk *)a;
    b->size = size;
    return b;
}

static inline blk *B(uint32_t a) { return (blk *)(uintptr_t)a; }

static blk *big_take(uint32_t size) {
    uint32_t *link = &big_free;
    while (*link) {
        blk *b = B(*link);
        if (b->size >= size) {
            uint32_t rest = b->size - size;
            if (rest >= SMALL_MAX + HDR + 16) {       /* split: keep the tail on the list */
                blk *t = (blk *)((uint8_t *)b + size);
                t->size = rest; t->magic = MAGIC_FREE; t->next = b->next;
                *link = (uint32_t)(uintptr_t)t;
                b->size = size;
            } else *link = b->next;
            return b;
        }
        link = &b->next;
    }
    return NULL;
}

static void big_put(blk *b) {
    uint32_t a = (uint32_t)(uintptr_t)b;
    uint32_t *link = &big_free, prev = 0;
    while (*link && *link < a) { prev = *link; link = &B(*link)->next; }
    b->magic = MAGIC_FREE; b->next = *link; *link = a;
    /* merge with the next block, then with the previous one */
    if (b->next && a + b->size == b->next) { b->size += B(b->next)->size; b->next = B(b->next)->next; }
    if (prev && prev + B(prev)->size == a) { B(prev)->size += b->size; B(prev)->next = b->next; b = B(prev); a = prev; }
    /* the topmost block goes back to the arena */
    if (a + b->size == arena_top) {
        uint32_t *l = &big_free;
        while (*l != a) l = &B(*l)->next;
        *l = b->next;
        arena_top = a;
    }
}

void *lo_alloc(size_t n) {
    if (n > 0x7fff0000u) return NULL;
    uint32_t size = (uint32_t)((n + HDR + 15) & ~(size_t)15);
    plat_lock(mu);
    blk *b = NULL;
    if (size <= SMALL_MAX + HDR) {
        uint32_t i = size / 16;
        if (bins[i]) { b = B(bins[i]); bins[i] = b->next; }
        else b = carve(size);
    } else {
        b = big_take(size);
        if (!b) b = carve(size);
    }
    if (b) { b->magic = MAGIC_USED; in_use += b->size; if (in_use > peak) peak = in_use; }
    plat_unlock(mu);
    return b ? (uint8_t *)b + HDR : NULL;
}

void *lo_calloc(size_t n, size_t m) {
    if (m && n > (size_t)0x7fff0000u / m) return NULL;
    void *p = lo_alloc(n * m);
    if (p) memset(p, 0, n * m);
    return p;
}

size_t lo_size(const void *p) {
    if (!p) return 0;
    const blk *b = (const blk *)((const uint8_t *)p - HDR);
    return b->magic == MAGIC_USED ? b->size - HDR : 0;
}

void lo_free(void *p) {
    if (!p) return;
    if (!lo_contains(p)) { free(p); return; }     /* from the C library (strdup and the like) */
    blk *b = (blk *)((uint8_t *)p - HDR);
    if (b->magic != MAGIC_USED) { plat_log("lomem: bad free\n"); return; }
    plat_lock(mu);
    in_use -= b->size;
    if (b->size <= SMALL_MAX + HDR) {
        uint32_t i = b->size / 16;
        b->magic = MAGIC_FREE; b->next = bins[i]; bins[i] = (uint32_t)(uintptr_t)b;
    } else big_put(b);
    plat_unlock(mu);
}

void *lo_realloc(void *p, size_t n) {
    if (!p) return lo_alloc(n);
    if (!lo_contains(p)) return realloc(p, n);
    if (!n) { lo_free(p); return NULL; }
    size_t old = lo_size(p);
    if (n <= old && n + SMALL_MAX >= old) return p;
    void *q = lo_alloc(n);
    if (!q) return NULL;
    memcpy(q, p, old < n ? old : n);
    lo_free(p);
    return q;
}

/* page-aligned blocks (VirtualAlloc, stacks): over-allocate and keep the real start below */
void *lo_alloc_pages(size_t n) {
    uint8_t *raw = lo_alloc(n + 4096 + 16);
    if (!raw) return NULL;
    uintptr_t a = ((uintptr_t)raw + 16 + 4095) & ~(uintptr_t)4095;
    ((uint32_t *)a)[-1] = (uint32_t)(uintptr_t)raw;
    ((uint32_t *)a)[-2] = 0x50414745u;
    memset((void *)a, 0, n);
    return (void *)a;
}
void lo_free_pages(void *p) {
    if (!p) return;
    if (((uint32_t *)p)[-2] != 0x50414745u) { plat_log("lomem: bad page free\n"); return; }
    lo_free((void *)(uintptr_t)((uint32_t *)p)[-1]);
}

char *lo_strdup(const char *s) {
    size_t n = strlen(s) + 1;
    char *p = lo_alloc(n);
    if (p) memcpy(p, s, n);
    return p;
}

void lo_stats(size_t *used, size_t *top, size_t *pk) {
    if (used) *used = in_use;
    if (top) *top = arena_top - arena_lo;
    if (pk) *pk = peak;
}
