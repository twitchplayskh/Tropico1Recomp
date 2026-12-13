/* Port HLE: the HLE core (binding, dispatch) and the game's KERNEL32 imports, written against
 * the game's 32-bit structure layouts. Guest pointers are host pointers (lomem.c). */
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <errno.h>
#include <unistd.h>
#include <sys/stat.h>
#include "runtime.h"
#include "hle.h"
#include "vk.h"
#include "plat.h"
#include "port.h"

#define GSTR(n) ((const char *)(uintptr_t)ARG(n))
#define GP(n) ((void *)(uintptr_t)ARG(n))
#define GUEST_HINSTANCE 0x400000u

extern CRITICAL_SECTION g_lock;
HMODULE g_resmod;

/* ------------------------------------------------------------------ HLE core */
#define MAX_SLOTS 512
static struct { uint32_t *slot; int idx; } slots[MAX_SLOTS];
static int nslots;
extern const int hle_count;

void hle_lock(void) { EnterCriticalSection(&g_lock); }
void hle_unlock(void) { LeaveCriticalSection(&g_lock); }
int hle_index(const char *name) {
    for (int i = 0; i < hle_count; i++) if (!strcmp(hle_table[i].name, name)) return i;
    return -1;
}
void hle_bind(const char *dll, const char *name, uint32_t *slot) {
    for (int i = 0; i < hle_count; i++)
        if (!strcasecmp(hle_table[i].dll, dll) && !strcmp(hle_table[i].name, name)) {
            if (nslots >= MAX_SLOTS) rt_fatal("too many import slots");
            slots[nslots].slot = slot; slots[nslots].idx = i; nslots++;
            return;
        }
    rt_fatal("import %s!%s has no HLE handler", dll, name);
}
void hle_init(void) { g_resmod = (HMODULE)(uintptr_t)GUEST_HINSTANCE; }
void hle_fill_iat(void) {
    for (int i = 0; i < nslots; i++) *slots[i].slot = g_hle_base + slots[i].idx * 16;
    rt_log("bound %d import slots\n", nslots);
}
static int g_trace = -1;
void hle_call(uint32_t pseudo) {
    uint32_t idx = (pseudo - g_hle_base) / 16;
    if (idx >= (uint32_t)hle_count) rt_fatal("bad HLE address %08x", pseudo);
    hle_calls[idx]++;
    if (g_trace < 0) g_trace = getenv("TROPICO_TRACE_HLE") ? atoi(getenv("TROPICO_TRACE_HLE")) : 0;
    if (g_trace && hle_calls[idx] <= (uint64_t)g_trace) {
        rt_log("HLE %s(", hle_table[idx].name);
        for (int i = 0; i < hle_table[idx].nargs && i < 8; i++) rt_log(i ? ", %x" : "%x", ARG(i));
        rt_log(") ret->%08x", M32(g_cpu.ESP));
        hle_handlers[idx]();
        rt_log(" = %x\n", g_cpu.EAX);
        return;
    }
    hle_handlers[idx]();
}
uint32_t hle_real_address(uint32_t pseudo) { return pseudo; }
void hle_dump_counts(FILE *f) {
    for (int i = 0; i < hle_count; i++) if (hle_calls[i]) fprintf(f, "%s,%llu\n", hle_table[i].name, (unsigned long long)hle_calls[i]);
}

/* ------------------------------------------------------------------ paths */
#ifdef _WIN32
#define SEP '\\'
#else
#define SEP '/'
#endif
static char cwd[MAX_PATH] = GUEST_ROOT;

/* a guest path, absolute in the game's view ("C:\TROPICO\data\x"), normalised */
static void guest_full(const char *p, char *out, size_t n) {
    char t[MAX_PATH * 2];
    if (p[0] && p[1] == ':') snprintf(t, sizeof t, "%s", p);
    else if (p[0] == '\\' || p[0] == '/') snprintf(t, sizeof t, "C:%s", p);
    else snprintf(t, sizeof t, "%s\\%s", cwd, p);
    /* split on separators, fold "." and ".." */
    char *parts[128]; int np = 0;
    char *s = t + 2;
    for (char *q = s; *q; q++) if (*q == '/') *q = '\\';
    char *tok = strtok(s, "\\");
    while (tok && np < 128) {
        if (!strcmp(tok, ".")) {}
        else if (!strcmp(tok, "..")) { if (np) np--; }
        else parts[np++] = tok;
        tok = strtok(NULL, "\\");
    }
    size_t k = (size_t)snprintf(out, n, "%c:", toupper((unsigned char)t[0]));
    for (int i = 0; i < np && k < n; i++) k += (size_t)snprintf(out + k, n - k, "\\%s", parts[i]);
    if (!np && k + 1 < n) { out[k++] = '\\'; out[k] = 0; }
}
/* the part under the game folder ("data\x"), or NULL */
static const char *under_game(const char *full) {
    size_t r = strlen(GUEST_ROOT);
    if (strncasecmp(full, GUEST_ROOT, r)) return NULL;
    if (full[r] == 0) return full + r;
    if (full[r] != '\\') return NULL;
    return full + r + 1;
}

/* Case-insensitive resolution of rel under base: the game names its files in any case. */
static int resolve_ci(const char *base, const char *rel, char *out, size_t n) {
    snprintf(out, n, "%s", base);
    char comp[MAX_PATH];
    while (*rel) {
        size_t l = strcspn(rel, "\\/");
        if (l >= sizeof comp) return 0;
        memcpy(comp, rel, l); comp[l] = 0;
        rel += l; while (*rel == '\\' || *rel == '/') rel++;
        if (!l) continue;
        size_t k = strlen(out);
        snprintf(out + k, n - k, "%c%s", SEP, comp);
        if (plat_is_dir(out) >= 0) continue;
        out[k] = 0;
        plat_dir *d = plat_opendir(out);
        const char *e; int isd, found = 0;
        while (d && (e = plat_readdir(d, &isd)))
            if (!strcasecmp(e, comp)) { snprintf(out + k, n - k, "%c%s", SEP, e); found = 1; break; }
        if (d) plat_closedir(d);
        if (!found) {                               /* not there: the asked-for names, as they are */
            snprintf(out + k, n - k, "%c%s", SEP, comp);
            for (k = strlen(out); *rel && k + 1 < n; rel++) out[k++] = (*rel == '\\' || *rel == '/') ? SEP : *rel;
            out[k] = 0;
            return 0;
        }
    }
    return plat_is_dir(out) >= 0;
}

static char ov_root[MAX_PATH * 2];
const char *vfs_root(void) {
    if (!ov_root[0]) {
        const char *e = getenv("TROPICO_SAVE_DIR");
        if (e && *e) snprintf(ov_root, sizeof ov_root, "%s", e);
        else snprintf(ov_root, sizeof ov_root, "%s%cgamedata", plat_user_dir(), SEP);
        plat_mkdir(ov_root);
        rt_log("vfs: game-folder writes go to %s\n", ov_root);
    }
    return ov_root;
}

void port_mkdirs_for(const char *file) {
    char d[MAX_PATH * 2];
    snprintf(d, sizeof d, "%s", file);
    for (char *p = d + 1; *p; p++)
        if (*p == '\\' || *p == '/') { char c = *p; *p = 0; if (d[0] && !(p == d + 2 && d[1] == ':')) plat_mkdir(d); *p = c; }
}

int port_overlay_path(const char *path, char *out, size_t n) {
    char full[MAX_PATH * 2]; guest_full(path, full, sizeof full);
    const char *rel = under_game(full);
    if (!rel) return 0;
    resolve_ci(vfs_root(), rel, out, n);
    return 1;
}

static int is_host_abs(const char *p) {
#ifdef _WIN32
    return p[0] && p[1] == ':' && strncasecmp(p, "C:\\TROPICO", 10) != 0 && strncasecmp(p, "C:/TROPICO", 10) != 0;
#else
    return p[0] == '/';
#endif
}

void port_host_path(const char *path, char *out, size_t n) {
    if (is_host_abs(path)) {                      /* a host path the runtime made (vfs_root...) */
        snprintf(out, n, "%s", path);
        for (char *q = out; *q; q++) if (*q == '\\' || *q == '/') *q = SEP;
        return;
    }
    char full[MAX_PATH * 2]; guest_full(path, full, sizeof full);
    const char *rel = under_game(full);
    if (!rel) { snprintf(out, n, "%s", path); return; }   /* outside the game: not there */
    char ov[MAX_PATH * 2];
    if (resolve_ci(vfs_root(), rel, ov, sizeof ov)) { snprintf(out, n, "%s", ov); return; }
    resolve_ci(plat_game_dir(), rel, out, n);
}

#undef fopen
FILE *cw_fopen(const char *path, const char *mode) {
    char h[MAX_PATH * 2];
    port_host_path(path, h, sizeof h);
    if (strpbrk(mode, "wa+")) port_mkdirs_for(h);
    return fopen(h, mode);
}
#define fopen cw_fopen

/* ------------------------------------------------------------------ handles */
enum { H_FREE, H_FILE, H_EVENT, H_STD, H_FIND, H_MODULE };
typedef struct { int type; FILE *f; int std; void *find; int nfind, ifind; char name[64]; } hobj;
#define NH 256
#define HBASE 0x00001000u
static hobj hs[NH];
static uint32_t h_new(int type) {
    for (int i = 1; i < NH; i++) if (hs[i].type == H_FREE) { memset(&hs[i], 0, sizeof hs[i]); hs[i].type = type; return HBASE + 4u * i; }
    return 0;
}
static hobj *h_get(uint32_t h, int type) {
    if (h < HBASE || (h - HBASE) % 4 || (h - HBASE) / 4 >= NH) return NULL;
    hobj *o = &hs[(h - HBASE) / 4];
    return o->type == type ? o : NULL;
}

#define ERROR_FILE_NOT_FOUND 2
#define ERROR_PATH_NOT_FOUND 3
#define ERROR_ACCESS_DENIED 5
#define ERROR_INVALID_HANDLE 6
#define ERROR_NO_MORE_FILES 18
#define ERROR_FILE_EXISTS 80
#define ERROR_ALREADY_EXISTS 183
#define GENERIC_READ 0x80000000u
#define GENERIC_WRITE 0x40000000u
#define CREATE_NEW 1
#define CREATE_ALWAYS 2
#define OPEN_EXISTING 3
#define OPEN_ALWAYS 4
#define TRUNCATE_EXISTING 5

static int exists(const char *h) { return plat_is_dir(h) >= 0; }
static void copy_file(const char *a, const char *b) {
#undef fopen
    FILE *in = fopen(a, "rb"); if (!in) return;
    FILE *out = fopen(b, "wb"); if (!out) { fclose(in); return; }
#define fopen cw_fopen
    char buf[65536]; size_t k;
    while ((k = fread(buf, 1, sizeof buf, in)) > 0) fwrite(buf, 1, k, out);
    fclose(in); fclose(out);
}

void hle_CreateFileA(void) {
    const char *name = GSTR(0);
    uint32_t access = ARG(1), disp = ARG(4);
    char host[MAX_PATH * 2], ov[MAX_PATH * 2], orig[MAX_PATH * 2];
    int writes = (access & (GENERIC_WRITE | 0x10000000u | 2u | 4u)) || disp != OPEN_EXISTING;
    port_host_path(name, orig, sizeof orig);
    const char *use = orig;
    if (writes && port_overlay_path(name, ov, sizeof ov)) {
        if (!exists(ov)) {
            port_mkdirs_for(ov);
            if (disp == CREATE_NEW && exists(orig)) { SetLastError(ERROR_FILE_EXISTS); HLE_RET(0xffffffffu, 7); return; }
            if (disp != CREATE_ALWAYS && disp != TRUNCATE_EXISTING && disp != CREATE_NEW && exists(orig) && strcmp(orig, ov))
                copy_file(orig, ov);
        }
        use = ov;
    }
    snprintf(host, sizeof host, "%s", use);
    int ex = exists(host);
    const char *mode = NULL;
    switch (disp) {
    case CREATE_NEW: if (ex) { SetLastError(ERROR_FILE_EXISTS); HLE_RET(0xffffffffu, 7); return; } mode = "w+b"; break;
    case CREATE_ALWAYS: mode = "w+b"; break;
    case OPEN_EXISTING: if (!ex) { SetLastError(ERROR_FILE_NOT_FOUND); HLE_RET(0xffffffffu, 7); return; }
                        mode = (access & GENERIC_WRITE) ? "r+b" : "rb"; break;
    case OPEN_ALWAYS: mode = ex ? ((access & GENERIC_WRITE) ? "r+b" : "rb") : "w+b"; break;
    case TRUNCATE_EXISTING: if (!ex) { SetLastError(ERROR_FILE_NOT_FOUND); HLE_RET(0xffffffffu, 7); return; } mode = "w+b"; break;
    default: mode = "rb";
    }
    if (plat_is_dir(host) == 1) { SetLastError(ERROR_ACCESS_DENIED); HLE_RET(0xffffffffu, 7); return; }
#undef fopen
    FILE *f = fopen(host, mode);
#define fopen cw_fopen
    if (!f) { SetLastError(ex ? ERROR_ACCESS_DENIED : ERROR_PATH_NOT_FOUND); HLE_RET(0xffffffffu, 7); return; }
    uint32_t h = h_new(H_FILE);
    if (!h) { fclose(f); HLE_RET(0xffffffffu, 7); return; }
    hs[(h - HBASE) / 4].f = f;
    snprintf(hs[(h - HBASE) / 4].name, 64, "%s", name);
    SetLastError((disp == OPEN_ALWAYS || disp == CREATE_ALWAYS) && ex ? ERROR_ALREADY_EXISTS : 0);
    HLE_RET(h, 7);
}

static void std_write(int which, const void *p, uint32_t n) {
    char buf[512]; uint32_t k = n < sizeof buf - 1 ? n : (uint32_t)sizeof buf - 1;
    memcpy(buf, p, k); buf[k] = 0;
    rt_log("guest %s: %s\n", which == 2 ? "stderr" : "stdout", buf);
}
void hle_ReadFile(void) {
    hobj *o = h_get(ARG(0), H_FILE);
    uint32_t buf = ARG(1), n = ARG(2), pread = ARG(3);
    if (!o) { if (pread) W32(pread, 0); SetLastError(ERROR_INVALID_HANDLE); HLE_RET(0, 5); return; }
    size_t r = fread(GP(1), 1, n, o->f);
    (void)buf;
    if (pread) W32(pread, (uint32_t)r);
    HLE_RET(1, 5);
}
void hle_WriteFile(void) {
    uint32_t h = ARG(0), n = ARG(2), pw = ARG(3);
    hobj *s = h_get(h, H_STD);
    if (s) { std_write(s->std, GP(1), n); if (pw) W32(pw, n); HLE_RET(1, 5); return; }
    hobj *o = h_get(h, H_FILE);
    if (!o) { if (pw) W32(pw, 0); SetLastError(ERROR_INVALID_HANDLE); HLE_RET(0, 5); return; }
    size_t r = fwrite(GP(1), 1, n, o->f);
    if (pw) W32(pw, (uint32_t)r);
    HLE_RET(r == n, 5);
}
void hle_SetFilePointer(void) {
    hobj *o = h_get(ARG(0), H_FILE);
    int32_t lo = (int32_t)ARG(1); uint32_t phi = ARG(2), method = ARG(3);
    if (!o) { SetLastError(ERROR_INVALID_HANDLE); HLE_RET(0xffffffffu, 4); return; }
    int64_t off = phi ? ((int64_t)(int32_t)M32(phi) << 32) | (uint32_t)lo : lo;
    if (fseeko(o->f, (off_t)off, method == 0 ? SEEK_SET : method == 1 ? SEEK_CUR : SEEK_END)) {
        SetLastError(131 /* ERROR_NEGATIVE_SEEK */); HLE_RET(0xffffffffu, 4); return;
    }
    int64_t pos = (int64_t)ftello(o->f);
    if (phi) W32(phi, (uint32_t)(pos >> 32));
    SetLastError(0);
    HLE_RET((uint32_t)pos, 4);
}
void hle_SetEndOfFile(void) {
    hobj *o = h_get(ARG(0), H_FILE);
    if (!o) { HLE_RET(0, 1); return; }
    fflush(o->f);
    int r = ftruncate(fileno(o->f), ftello(o->f)) == 0;
    HLE_RET(r, 1);
}
void hle_FlushFileBuffers(void) { hobj *o = h_get(ARG(0), H_FILE); if (o) fflush(o->f); HLE_RET(1, 1); }
void hle_GetFileType(void) {
    uint32_t h = ARG(0);
    HLE_RET(h_get(h, H_STD) ? 2u : h_get(h, H_FILE) ? 1u : 0u, 1);
}
void hle_CloseHandle(void) {
    uint32_t h = ARG(0);
    if (h < HBASE || (h - HBASE) / 4 >= NH) { HLE_RET(1, 1); return; }
    hobj *o = &hs[(h - HBASE) / 4];
    if (o->type == H_FILE && o->f) fclose(o->f);
    if (o->type == H_EVENT || o->type == H_FILE) o->type = H_FREE;
    HLE_RET(1, 1);
}
void hle_GetStdHandle(void) {
    int32_t n = (int32_t)ARG(0);
    static uint32_t std[3];
    int i = n == -10 ? 0 : n == -11 ? 1 : n == -12 ? 2 : -1;
    if (i < 0) { HLE_RET(0xffffffffu, 1); return; }
    if (!std[i]) { std[i] = h_new(H_STD); hs[(std[i] - HBASE) / 4].std = i; }
    HLE_RET(std[i], 1);
}
void hle_SetStdHandle(void) { HLE_RET(1, 2); }
void hle_SetHandleCount(void) { HLE_RET(ARG(0), 1); }

void hle_GetFileAttributesA(void) {
    char h[MAX_PATH * 2]; port_host_path(GSTR(0), h, sizeof h);
    int d = plat_is_dir(h);
    if (d < 0) SetLastError(ERROR_FILE_NOT_FOUND);
    HLE_RET(d < 0 ? 0xffffffffu : d ? 0x10u : 0x20u, 1);
}
void hle_CopyFileA(void) {
    char a[MAX_PATH * 2], b[MAX_PATH * 2];
    port_host_path(GSTR(0), a, sizeof a);
    if (!port_overlay_path(GSTR(1), b, sizeof b)) port_host_path(GSTR(1), b, sizeof b);
    if (ARG(2) && exists(b)) { SetLastError(ERROR_FILE_EXISTS); HLE_RET(0, 3); return; }
    if (!exists(a)) { SetLastError(ERROR_FILE_NOT_FOUND); HLE_RET(0, 3); return; }
    port_mkdirs_for(b);
    copy_file(a, b);
    HLE_RET(1, 3);
}

/* ---------------- directory listings: the overlay and the game folder merged */
typedef struct { char name[260]; int dir; uint32_t size; } fent;
static int wild_match(const char *pat, const char *s) {
    if (!strcmp(pat, "*.*") || !strcmp(pat, "*")) return 1;
    while (*pat) {
        if (*pat == '*') { pat++; if (!*pat) return 1; for (; *s; s++) if (wild_match(pat, s)) return 1; return wild_match(pat, s); }
        if (!*s) return *pat == '.' && pat[1] == '*' && !pat[2];   /* "name.*" matches "name" */
        if (*pat != '?' && toupper((unsigned char)*pat) != toupper((unsigned char)*s)) return 0;
        pat++; s++;
    }
    return !*s;
}
static void list_into(const char *hostdir, const char *pat, fent **arr, int *n, int *cap) {
    plat_dir *d = plat_opendir(hostdir);
    const char *e; int isd;
    while (d && (e = plat_readdir(d, &isd))) {
        if (!wild_match(pat, e)) continue;
        int dup = 0;
        for (int i = 0; i < *n; i++) if (!strcasecmp((*arr)[i].name, e)) { dup = 1; break; }
        if (dup) continue;
        if (*n == *cap) { *cap = *cap ? *cap * 2 : 32; *arr = realloc(*arr, (size_t)*cap * sizeof **arr); }
        fent *f = &(*arr)[(*n)++];
        snprintf(f->name, sizeof f->name, "%s", e); f->dir = isd; f->size = 0;
        if (!isd) {
            char p[MAX_PATH * 2]; snprintf(p, sizeof p, "%s%c%s", hostdir, SEP, e);
            struct stat st; if (!stat(p, &st)) f->size = (uint32_t)st.st_size;
        }
    }
    if (d) plat_closedir(d);
}
static void fill_find(uint32_t g, const fent *f) {
    uint8_t *p = (uint8_t *)(uintptr_t)g;
    memset(p, 0, 320);
    W32(g, f->dir ? 0x10u : 0x20u);
    W32(g + 32, f->size);                         /* nFileSizeLow (after 3 FILETIMEs and High) */
    snprintf((char *)p + 44, 260, "%s", f->name);
}
void hle_FindFirstFileA(void) {
    const char *pat = GSTR(0); uint32_t out = ARG(1);
    char full[MAX_PATH * 2]; guest_full(pat, full, sizeof full);
    char *sl = strrchr(full, '\\');
    const char *mask = sl ? sl + 1 : full;
    char dirg[MAX_PATH * 2]; snprintf(dirg, sizeof dirg, "%.*s", sl ? (int)(sl - full) : 0, full);
    if (!dirg[0] || dirg[strlen(dirg) - 1] == ':') strcat(dirg, "\\");
    fent *arr = NULL; int n = 0, cap = 0;
    char hd[MAX_PATH * 2];
    if (port_overlay_path(dirg, hd, sizeof hd)) list_into(hd, mask, &arr, &n, &cap);
    const char *rel = under_game(dirg);
    if (rel) { resolve_ci(plat_game_dir(), rel, hd, sizeof hd); list_into(hd, mask, &arr, &n, &cap); }
    if (!n) { free(arr); SetLastError(ERROR_FILE_NOT_FOUND); HLE_RET(0xffffffffu, 2); return; }
    uint32_t h = h_new(H_FIND);
    if (!h) { free(arr); HLE_RET(0xffffffffu, 2); return; }
    hobj *o = &hs[(h - HBASE) / 4];
    o->find = arr; o->nfind = n; o->ifind = 1;
    fill_find(out, &arr[0]);
    HLE_RET(h, 2);
}
void hle_FindNextFileA(void) {
    hobj *o = h_get(ARG(0), H_FIND);
    if (o && o->ifind < o->nfind) { fill_find(ARG(1), &((fent *)o->find)[o->ifind++]); HLE_RET(1, 2); return; }
    SetLastError(o ? ERROR_NO_MORE_FILES : ERROR_INVALID_HANDLE);
    HLE_RET(0, 2);
}
void hle_FindClose(void) {
    hobj *o = h_get(ARG(0), H_FIND);
    if (o) { free(o->find); o->type = H_FREE; }
    HLE_RET(o != NULL, 1);
}

void hle_GetCurrentDirectoryA(void) {
    uint32_t n = ARG(0); char *b = GP(1);
    uint32_t l = (uint32_t)strlen(cwd);
    if (l + 1 > n) { HLE_RET(l + 1, 2); return; }
    memcpy(b, cwd, l + 1);
    HLE_RET(l, 2);
}
void hle_GetFullPathNameA(void) {
    const char *p = GSTR(0); uint32_t n = ARG(1); char *b = GP(2); uint32_t fp = ARG(3);
    char full[MAX_PATH * 2]; guest_full(p, full, sizeof full);
    uint32_t l = (uint32_t)strlen(full);
    if (l + 1 > n) { HLE_RET(l + 1, 4); return; }
    memcpy(b, full, l + 1);
    if (fp) { char *s = strrchr(b, '\\'); W32(fp, s && s[1] ? LO32(s + 1) : 0); }
    HLE_RET(l, 4);
}
void hle_GetDriveTypeA(void) {
    const char *r = GSTR(0);
    HLE_RET(!r || toupper((unsigned char)r[0]) == 'C' ? 3u : 1u, 1);     /* DRIVE_FIXED / DRIVE_NO_ROOT_DIR */
}

/* ------------------------------------------------------------------ memory */
#define HEAP_ZERO_MEMORY 0x08
#define HEAP_REALLOC_IN_PLACE_ONLY 0x10
void hle_HeapCreate(void) { HLE_RET(0x00150000u, 3); }
void hle_HeapDestroy(void) { HLE_RET(1, 1); }
void hle_HeapAlloc(void) {
    uint32_t fl = ARG(1), n = ARG(2);
    void *p = lo_alloc(n ? n : 1);
    if (p && (fl & HEAP_ZERO_MEMORY)) memset(p, 0, n);
    HLE_RET(LO32(p), 3);
}
void hle_HeapFree(void) { lo_free(GP(2)); HLE_RET(1, 3); }
void hle_HeapReAlloc(void) {
    uint32_t fl = ARG(1), n = ARG(3); void *p = GP(2);
    size_t old = lo_size(p);
    if (fl & HEAP_REALLOC_IN_PLACE_ONLY) { HLE_RET(n <= old ? LO32(p) : 0u, 4); return; }
    void *q = lo_realloc(p, n ? n : 1);
    if (q && (fl & HEAP_ZERO_MEMORY) && n > old) memset((uint8_t *)q + old, 0, n - old);
    HLE_RET(LO32(q), 4);
}
void hle_HeapSize(void) { HLE_RET(ARG(2) ? (uint32_t)lo_size(GP(2)) : 0xffffffffu, 3); }

/* VirtualAlloc: a reservation is made whole and committed (the arena is), so a later commit
 * inside it just answers its address */
typedef struct { uint32_t a, n; } vblock;
static vblock vbs[1024]; static int nvb;
void hle_VirtualAlloc(void) {
    uint32_t addr = ARG(0), n = ARG(1);
    if (addr) {
        for (int i = 0; i < nvb; i++)
            if (addr >= vbs[i].a && addr + n <= vbs[i].a + vbs[i].n) {
                if (ARG(2) & 0x1000) memset((void *)(uintptr_t)(addr & ~4095u), 0, 0);   /* committed already */
                HLE_RET(addr & ~4095u, 4); return;
            }
        HLE_RET(0, 4); return;
    }
    void *p = lo_alloc_pages((n + 4095) & ~4095u);
    if (p && nvb < 1024) { vbs[nvb].a = LO32(p); vbs[nvb].n = (n + 4095) & ~4095u; nvb++; }
    HLE_RET(LO32(p), 4);
}
void hle_VirtualFree(void) {
    uint32_t addr = ARG(0), type = ARG(2);
    if (type & 0x8000) {   /* MEM_RELEASE */
        for (int i = 0; i < nvb; i++)
            if (vbs[i].a == addr) { lo_free_pages(GP(0)); vbs[i] = vbs[--nvb]; HLE_RET(1, 3); return; }
        HLE_RET(0, 3); return;
    }
    HLE_RET(1, 3);         /* MEM_DECOMMIT: kept */
}
void hle_IsBadWritePtr(void) { HLE_RET(IsBadReadPtr(GP(0), ARG(1)), 2); }
void hle_GlobalMemoryStatus(void) {
    uint32_t m = ARG(0);
    W32(m + 4, 30);
    for (int i = 2; i < 8; i++) W32(m + 4u * i, i & 1 ? 0x60000000u : 0x7fffffffu);
    W32(m, 32);
    HLE_RET(0, 1);
}

/* ------------------------------------------------------------------ threads, sync */
void hle_EnterCriticalSection(void) { HLE_RET(0, 1); }     /* one guest thread */
void hle_LeaveCriticalSection(void) { HLE_RET(0, 1); }
void hle_InitializeCriticalSection(void) { memset(GP(0), 0, 24); HLE_RET(0, 1); }
void hle_DeleteCriticalSection(void) { HLE_RET(0, 1); }
void hle_InterlockedIncrement(void) { uint32_t p = ARG(0); W32(p, M32(p) + 1); HLE_RET(M32(p), 1); }
void hle_InterlockedDecrement(void) { uint32_t p = ARG(0); W32(p, M32(p) - 1); HLE_RET(M32(p), 1); }
void hle_CreateEventA(void) { HLE_RET(h_new(H_EVENT), 4); }
void hle_GetCurrentThread(void) { HLE_RET(0xfffffffeu, 0); }
void hle_GetCurrentThreadId(void) { HLE_RET(1, 0); }
void hle_GetCurrentProcess(void) { HLE_RET(0xffffffffu, 0); }
static uint32_t tls[64]; static uint64_t tls_used;
void hle_TlsAlloc(void) {
    for (int i = 0; i < 64; i++) if (!(tls_used & (1ull << i))) { tls_used |= 1ull << i; tls[i] = 0; HLE_RET(i, 0); return; }
    HLE_RET(0xffffffffu, 0);
}
void hle_TlsFree(void) { uint32_t i = ARG(0); if (i < 64) tls_used &= ~(1ull << i); HLE_RET(1, 1); }
void hle_TlsGetValue(void) { uint32_t i = ARG(0); SetLastError(0); HLE_RET(i < 64 ? tls[i] : 0u, 1); }
void hle_TlsSetValue(void) { uint32_t i = ARG(0); if (i < 64) tls[i] = ARG(1); HLE_RET(i < 64, 2); }
void hle_GetLastError(void) { HLE_RET(GetLastError(), 0); }
void hle_SetLastError(void) { SetLastError(ARG(0)); HLE_RET(0, 1); }
void hle_Sleep(void) { uint32_t ms = ARG(0); hle_unlock(); harness_sleep(ms); hle_lock(); HLE_RET(0, 1); }
void hle_GetTickCount(void) { HLE_RET(harness_tick_count(), 0); }

/* ------------------------------------------------------------------ process, modules */
static uint32_t lo_str(const char *s) { return LO32(lo_strdup(s)); }
void hle_GetCommandLineA(void) {
    static uint32_t s; if (!s) s = lo_str("\"" GUEST_ROOT "\\Tropico.EXE\"");
    HLE_RET(s, 0);
}
void hle_GetStartupInfoA(void) { uint32_t p = ARG(0); memset(GP(0), 0, 68); W32(p, 68); HLE_RET(0, 1); }
void hle_GetVersion(void) { HLE_RET(0x0A280105u, 0); }     /* Windows XP */
void hle_GetVersionExA(void) {
    uint32_t p = ARG(0);
    uint32_t size = M32(p);
    memset(GP(0), 0, size >= 148 ? size : 148);
    W32(p, size); W32(p + 4, 5); W32(p + 8, 1); W32(p + 12, 2600); W32(p + 16, 2);
    snprintf((char *)(uintptr_t)(p + 20), 128, "Service Pack 3");
    HLE_RET(1, 1);
}
void hle_GetEnvironmentStrings(void) { static uint32_t s; if (!s) s = LO32(lo_calloc(1, 4)); HLE_RET(s, 0); }
void hle_GetEnvironmentStringsW(void) { static uint32_t s; if (!s) s = LO32(lo_calloc(1, 4)); HLE_RET(s, 0); }
void hle_FreeEnvironmentStringsA(void) { HLE_RET(1, 1); }
void hle_FreeEnvironmentStringsW(void) { HLE_RET(1, 1); }
void hle_GetEnvironmentVariableA(void) { SetLastError(203); HLE_RET(0, 3); }
void hle_SetEnvironmentVariableA(void) { HLE_RET(1, 2); }
void hle_GetModuleHandleA(void) {
    const char *n = GSTR(0);
    HLE_RET(!ARG(0) || !strcasecmp(n, "tropico.exe") ? GUEST_HINSTANCE : 0u, 1);
}
void hle_GetModuleFileNameA(void) {
    uint32_t buf = ARG(1), n = ARG(2);
    const char *s = GUEST_ROOT "\\Tropico.EXE";
    uint32_t r = (uint32_t)strlen(s);
    if (!n) { HLE_RET(0, 3); return; }
    if (r >= n) r = n - 1;
    memcpy((void *)(uintptr_t)buf, s, r); ((char *)(uintptr_t)buf)[r] = 0;
    HLE_RET(r, 3);
}
/* LoadLibrary("ddraw.dll") + GetProcAddress: the Vulkan renderer's entry points (vk_ddraw.c) */
void hle_LoadLibraryA(void) {
    const char *name = GSTR(0);
    uint32_t h = h_new(H_MODULE);
    if (h) snprintf(hs[(h - HBASE) / 4].name, 64, "%s", name);
    rt_log("LoadLibraryA(%s) -> %x\n", name, h);
    HLE_RET(h, 1);
}
void hle_FreeLibrary(void) { hobj *o = h_get(ARG(0), H_MODULE); if (o) o->type = H_FREE; HLE_RET(1, 1); }
void hle_GetProcAddress(void) {
    uint32_t r = ARG(1) >= 0x10000 ? vk_proc(GSTR(1)) : 0;
    if (!r) rt_log("GetProcAddress(%x, %s) -> 0\n", ARG(0), ARG(1) >= 0x10000 ? GSTR(1) : "#");
    HLE_RET(r, 2);
}
void miles_dump_close(void);
void port_exit(int code) {
    miles_dump_close();
    rt_log("exit(%d)\n", code);
    extern FILE *g_log;
    if (g_log) fflush(g_log);
    plat_quit(code);
}
void hle_ExitProcess(void) { port_exit((int)ARG(0)); }
void hle_TerminateProcess(void) { port_exit((int)ARG(1)); }
void hle_FatalAppExitA(void) { rt_fatal("FatalAppExitA: %s", GSTR(1)); }
void hle_SetConsoleCtrlHandler(void) { HLE_RET(1, 2); }
void hle_UnhandledExceptionFilter(void) { rt_fatal("unhandled guest exception (record %08x)", ARG(0) ? M32(ARG(0)) : 0); }
void hle_RaiseException(void) { rt_fatal("guest RaiseException code %08x flags %x", ARG(0), ARG(1)); }
void hle_RtlUnwind(void) { rt_fatal("guest RtlUnwind (SEH unwinding) is not supported"); }

/* ------------------------------------------------------------------ locale, strings (code page 1252) */
void hle_GetACP(void) { HLE_RET(1252, 0); }
void hle_GetOEMCP(void) { HLE_RET(437, 0); }
void hle_IsValidCodePage(void) { HLE_RET(1, 1); }
void hle_IsValidLocale(void) { HLE_RET(1, 2); }
void hle_GetUserDefaultLCID(void) { HLE_RET(0x409, 0); }
void hle_GetUserDefaultLangID(void) { HLE_RET(0x409, 0); }
void hle_EnumSystemLocalesA(void) { HLE_RET(1, 2); }
void hle_GetTimeZoneInformation(void) { memset(GP(0), 0, 172); HLE_RET(0, 1); }
void hle_GetCPInfo(void) {
    uint32_t p = ARG(1);
    memset(GP(1), 0, 20);
    W32(p, 1); W8(p + 4, '?');
    HLE_RET(1, 2);
}
static const char *locale_str(uint32_t t) {
    switch (t & 0xffff) {
    case 0x1004: return "1252";        /* LOCALE_IDEFAULTANSICODEPAGE */
    case 0x000B: return "437";         /* LOCALE_IDEFAULTCODEPAGE */
    case 0x0001: return "0409";        /* LOCALE_ILANGUAGE */
    case 0x0003: return "ENU";         /* LOCALE_SABBREVLANGNAME */
    case 0x0007: return "ENU";
    case 0x1001: return "English";     /* LOCALE_SENGLANGUAGE */
    case 0x1002: return "United States";
    case 0x0005: return "1";           /* LOCALE_ICOUNTRY */
    case 0x000E: return ".";           /* LOCALE_SDECIMAL */
    case 0x000F: return ",";           /* LOCALE_STHOUSAND */
    case 0x0010: return "3;0";         /* LOCALE_SGROUPING */
    case 0x0014: return "$";
    case 0x0016: return ".";
    case 0x0017: return ",";
    case 0x0018: return "3;0";
    default: return "";
    }
}
void hle_GetLocaleInfoA(void) {
    const char *s = locale_str(ARG(1)); uint32_t buf = ARG(2), n = ARG(3);
    uint32_t l = (uint32_t)strlen(s) + 1;
    if (l == 1) { HLE_RET(0, 4); return; }
    if (!n) { HLE_RET(l, 4); return; }
    if (n < l) { HLE_RET(0, 4); return; }
    memcpy((void *)(uintptr_t)buf, s, l);
    HLE_RET(l, 4);
}
void hle_GetLocaleInfoW(void) {
    const char *s = locale_str(ARG(1)); uint32_t buf = ARG(2), n = ARG(3);
    uint32_t l = (uint32_t)strlen(s) + 1;
    if (l == 1) { HLE_RET(0, 4); return; }
    if (!n) { HLE_RET(l, 4); return; }
    if (n < l) { HLE_RET(0, 4); return; }
    for (uint32_t i = 0; i < l; i++) W16(buf + 2 * i, (uint8_t)s[i]);
    HLE_RET(l, 4);
}
void hle_MultiByteToWideChar(void) {
    const uint8_t *s = GP(2); int32_t n = (int32_t)ARG(3); uint32_t out = ARG(4), cap = ARG(5);
    if (n < 0) n = (int32_t)strlen((const char *)s) + 1;
    if (!cap) { HLE_RET((uint32_t)n, 6); return; }
    if ((uint32_t)n > cap) { SetLastError(122); HLE_RET(0, 6); return; }
    for (int32_t i = 0; i < n; i++) W16(out + 2u * i, s[i]);
    HLE_RET((uint32_t)n, 6);
}
void hle_WideCharToMultiByte(void) {
    uint32_t s = ARG(2); int32_t n = (int32_t)ARG(3); uint32_t out = ARG(4), cap = ARG(5);
    if (n < 0) { n = 0; while (M16(s + 2u * n)) n++; n++; }
    if (!cap) { HLE_RET((uint32_t)n, 8); return; }
    if ((uint32_t)n > cap) { SetLastError(122); HLE_RET(0, 8); return; }
    for (int32_t i = 0; i < n; i++) { uint16_t c = M16(s + 2u * i); W8(out + i, c < 256 ? c : '?'); }
    HLE_RET((uint32_t)n, 8);
}
static uint16_t ctype1(unsigned c) {
    uint16_t t = 0;
    if (c < 128) {
        if (isupper(c)) t |= 1; if (islower(c)) t |= 2; if (isdigit(c)) t |= 4; if (isspace(c)) t |= 8;
        if (ispunct(c)) t |= 0x10; if (iscntrl(c)) t |= 0x20; if (c == ' ' || c == '\t') t |= 0x40;
        if (isxdigit(c)) t |= 0x80; if (isalpha(c)) t |= 0x100;
    } else if (c >= 0xc0 && c != 0xd7 && c != 0xf7) t = (uint16_t)(0x100 | (c < 0xdf ? 1 : 2));
    else if (c >= 0xa0) t = 0x10;
    return t;
}
void hle_GetStringTypeA(void) {
    const uint8_t *s = GP(2); int32_t n = (int32_t)ARG(3); uint32_t out = ARG(4);
    if (n < 0) n = (int32_t)strlen((const char *)s) + 1;
    for (int32_t i = 0; i < n; i++) W16(out + 2u * i, ARG(1) == 1 ? ctype1(s[i]) : 0);
    HLE_RET(1, 5);
}
void hle_GetStringTypeW(void) {
    uint32_t s = ARG(1); int32_t n = (int32_t)ARG(2); uint32_t out = ARG(3);
    if (n < 0) { n = 0; while (M16(s + 2u * n)) n++; n++; }
    for (int32_t i = 0; i < n; i++) { uint16_t c = M16(s + 2u * i); W16(out + 2u * i, ARG(0) == 1 && c < 256 ? ctype1(c) : 0); }
    HLE_RET(1, 4);
}
static unsigned map_case(unsigned c, uint32_t fl) {
    if (fl & 0x100) { if (c < 128) return (unsigned)tolower((int)c); if (c >= 0xc0 && c <= 0xde && c != 0xd7) return c + 0x20; }
    if (fl & 0x200) { if (c < 128) return (unsigned)toupper((int)c); if (c >= 0xe0 && c <= 0xfe && c != 0xf7) return c - 0x20; }
    return c;
}
void hle_LCMapStringA(void) {
    uint32_t fl = ARG(1); const uint8_t *s = GP(2); int32_t n = (int32_t)ARG(3); uint32_t out = ARG(4), cap = ARG(5);
    if (n < 0) n = (int32_t)strlen((const char *)s) + 1;
    if (!cap) { HLE_RET((uint32_t)n, 6); return; }
    if ((uint32_t)n > cap) { HLE_RET(0, 6); return; }
    for (int32_t i = 0; i < n; i++) W8(out + i, map_case(s[i], fl));
    HLE_RET((uint32_t)n, 6);
}
void hle_LCMapStringW(void) {
    uint32_t fl = ARG(1), s = ARG(2); int32_t n = (int32_t)ARG(3); uint32_t out = ARG(4), cap = ARG(5);
    if (n < 0) { n = 0; while (M16(s + 2u * n)) n++; n++; }
    if (!cap) { HLE_RET((uint32_t)n, 6); return; }
    if ((uint32_t)n > cap) { HLE_RET(0, 6); return; }
    for (int32_t i = 0; i < n; i++) W16(out + 2u * i, map_case(M16(s + 2u * i), fl));
    HLE_RET((uint32_t)n, 6);
}
static uint32_t compare(uint32_t fl, uint32_t a, int32_t na, uint32_t b, int32_t nb, int wide) {
    #define CH(p, i) (wide ? M16((p) + 2u * (i)) : M8((p) + (i)))
    if (na < 0) { na = 0; while (CH(a, na)) na++; }
    if (nb < 0) { nb = 0; while (CH(b, nb)) nb++; }
    for (int32_t i = 0; i < na && i < nb; i++) {
        unsigned x = CH(a, i), y = CH(b, i);
        if (fl & 1) { x = map_case(x, 0x200); y = map_case(y, 0x200); }
        if (x != y) return x < y ? 1 : 3;
    }
    return na < nb ? 1 : na > nb ? 3 : 2;
    #undef CH
}
void hle_CompareStringA(void) { HLE_RET(compare(ARG(1), ARG(2), (int32_t)ARG(3), ARG(4), (int32_t)ARG(5), 0), 6); }
void hle_CompareStringW(void) { HLE_RET(compare(ARG(1), ARG(2), (int32_t)ARG(3), ARG(4), (int32_t)ARG(5), 1), 6); }
