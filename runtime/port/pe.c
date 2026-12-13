/* Maps the user's Tropico.EXE at its own base (0x400000) as the Windows loader would: headers
 * and sections copied in, the rest zero. Nothing in it is executed (the code is lifted); the
 * image holds the game's data, tables and resources. Its imports are bound to the HLE table. */
#include <windows.h>
#include <stdio.h>
#include <ctype.h>
#include "runtime.h"
#include "plat.h"
#include "port.h"

#define IMAGE_BASE 0x400000u
static uint32_t image_size;
static uint32_t rsrc_rva;

uint32_t port_image_size(void) { return image_size; }

static uint16_t rd16(const uint8_t *p) { return (uint16_t)(p[0] | p[1] << 8); }
static uint32_t rd32(const uint8_t *p) { return p[0] | p[1] << 8 | p[2] << 16 | (uint32_t)p[3] << 24; }

int pe_load(const char *path) {
    FILE *f = fopen(path, "rb");
    if (!f) { rt_log("pe: cannot open %s\n", path); return 0; }
    fseek(f, 0, SEEK_END); long n = ftell(f); fseek(f, 0, SEEK_SET);
    if (n < 0x400 || n > (64 << 20)) { fclose(f); return 0; }
    uint8_t *d = malloc((size_t)n);
    if (!d || fread(d, 1, (size_t)n, f) != (size_t)n) { fclose(f); free(d); return 0; }
    fclose(f);
    uint32_t pe = rd32(d + 0x3c);
    if (pe + 0x100 > (uint32_t)n || memcmp(d + pe, "PE\0\0", 4)) { free(d); return 0; }
    uint16_t nsec = rd16(d + pe + 6), optsz = rd16(d + pe + 20);
    const uint8_t *opt = d + pe + 24;
    uint32_t base = rd32(opt + 28), hdrs = rd32(opt + 60);
    image_size = rd32(opt + 56);
    if (base != IMAGE_BASE) { rt_log("pe: image base %08x, expected 0x400000\n", base); free(d); return 0; }
    if (!plat_reserve_at(IMAGE_BASE, image_size) || !plat_commit((void *)(uintptr_t)IMAGE_BASE, image_size)) {
        rt_log("pe: cannot map %u bytes at 0x400000\n", image_size); free(d); return 0;
    }
    uint8_t *img = (uint8_t *)(uintptr_t)IMAGE_BASE;
    memset(img, 0, image_size);
    memcpy(img, d, hdrs < (uint32_t)n ? hdrs : (uint32_t)n);
    const uint8_t *sh = opt + optsz;
    for (int i = 0; i < nsec; i++, sh += 40) {
        uint32_t vsz = rd32(sh + 8), va = rd32(sh + 12), rsz = rd32(sh + 16), rptr = rd32(sh + 20);
        uint32_t cp = rsz < vsz || !vsz ? rsz : vsz;
        if (va + cp > image_size || rptr + cp > (uint32_t)n) { rt_log("pe: bad section %d\n", i); free(d); return 0; }
        memcpy(img + va, d + rptr, cp);
        rt_log("pe: section %.8s at %08x, %u bytes\n", (const char *)sh, IMAGE_BASE + va, vsz);
    }
    free(d);
    rsrc_rva = rd32(opt + 96 + 2 * 8);
    /* imports -> HLE handlers */
    uint32_t imp = rd32(opt + 96 + 8);
    int bound = 0;
    for (const uint8_t *id = img + imp; rd32(id + 12); id += 20) {
        const char *dll = (const char *)img + rd32(id + 12);
        uint32_t ilt = rd32(id) ? rd32(id) : rd32(id + 16);
        uint32_t *iat = (uint32_t *)(img + rd32(id + 16));
        for (const uint32_t *e = (const uint32_t *)(img + ilt); *e; e++, iat++) {
            if (*e & 0x80000000u) rt_fatal("ordinal import in %s", dll);
            hle_bind(dll, (const char *)img + *e + 2, iat);
            bound++;
        }
    }
    rt_log("pe: %s mapped (%u bytes), %d imports\n", path, image_size, bound);
    return 1;
}

/* resource directory lookup: type and name are ids (or, if >= 0x10000, guest string pointers) */
static int name_matches(const uint8_t *root, uint32_t entry_name, uint32_t want) {
    if (!(entry_name & 0x80000000u)) return want < 0x10000 && entry_name == want;
    if (want < 0x10000) return 0;
    const uint8_t *s = root + (entry_name & 0x7fffffffu);
    unsigned len = rd16(s);
    const char *w = (const char *)(uintptr_t)want;
    if (*w == '#') return 0;
    for (unsigned i = 0; i < len; i++) {
        char c = w[i]; if (!c) return 0;
        uint16_t u = rd16(s + 2 + 2 * i);
        if (u > 127 || toupper((unsigned char)c) != toupper((unsigned char)u)) return 0;
    }
    return w[len] == 0;
}
static const uint8_t *find_entry(const uint8_t *root, const uint8_t *dir, uint32_t want, int any) {
    unsigned nn = rd16(dir + 12), ni = rd16(dir + 14);
    const uint8_t *e = dir + 16;
    for (unsigned i = 0; i < nn + ni; i++, e += 8)
        if (any || name_matches(root, rd32(e), want)) return e;
    return NULL;
}
int pe_find_resource(uint32_t type, uint32_t name, uint32_t *addr, uint32_t *size) {
    if (!rsrc_rva) return 0;
    const uint8_t *root = (const uint8_t *)(uintptr_t)(IMAGE_BASE + rsrc_rva);
    if (name >= 0x10000 && *(const char *)(uintptr_t)name == '#') name = (uint32_t)atoi((const char *)(uintptr_t)name + 1);
    const uint8_t *e = find_entry(root, root, type, 0);
    if (!e || !(rd32(e + 4) & 0x80000000u)) return 0;
    e = find_entry(root, root + (rd32(e + 4) & 0x7fffffffu), name, 0);
    if (!e || !(rd32(e + 4) & 0x80000000u)) return 0;
    e = find_entry(root, root + (rd32(e + 4) & 0x7fffffffu), 0, 1);     /* first language */
    if (!e || (rd32(e + 4) & 0x80000000u)) return 0;
    const uint8_t *de = root + rd32(e + 4);
    *addr = IMAGE_BASE + rd32(de); *size = rd32(de + 4);
    return 1;
}
