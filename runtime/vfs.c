/* Write overlay for the game folder.
 *
 * The game saves its configuration (data2\TROPICO.CFG) and save games (games\*.GM2) into
 * its own install folder. The recompiled build must never write there, so every path under
 * the game folder is mapped onto an overlay directory (TROPICO_SAVE_DIR, default
 * <TROPICO_OUT>\gamedata):
 *   - opening for write creates/opens the overlay copy (copy-on-write when the file must
 *     already exist or keep its contents);
 *   - opening for read prefers the overlay copy when it exists;
 *   - directory listings merge the overlay and the original (overlay wins on name clashes).
 * Paths outside the game folder pass through unchanged. */
#define WIN32_LEAN_AND_MEAN
#include <windows.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "runtime.h"
#include "hle.h"

static char ov_root[MAX_PATH];
static size_t game_len;

static void vfs_init(void) {
    if (ov_root[0]) return;
    const char *e = getenv("TROPICO_SAVE_DIR");
    snprintf(ov_root, sizeof ov_root, "%s", e && *e ? e : rt_out_path("gamedata"));
    /* builds before 2026-12-04 defaulted to .\gamedata (inside the game folder when started
     * from there); keep using that overlay if it exists so settings and saves are not lost */
    DWORD a = GetFileAttributesA(".\\gamedata");
    if (!(e && *e) && !getenv("TROPICO_OUT") && a != INVALID_FILE_ATTRIBUTES && (a & FILE_ATTRIBUTE_DIRECTORY))
        GetFullPathNameA(".\\gamedata", sizeof ov_root, ov_root, NULL);
    game_len = strlen(g_game_dir);
    rt_log("vfs: game-folder writes go to %s\n", ov_root);
}

const char *vfs_root(void) { vfs_init(); return ov_root; }

static void mkdirs(const char *file) {
    char d[MAX_PATH];
    snprintf(d, sizeof d, "%s", file);
    for (char *p = d + 3; *p; p++)
        if (*p == '\\' || *p == '/') { char c = *p; *p = 0; CreateDirectoryA(d, NULL); *p = c; }
}

/* overlay path for a guest path inside the game folder; 0 when outside */
static int map(const char *path, char *out) {
    vfs_init();
    char full[MAX_PATH];
    DWORD n = GetFullPathNameA(path, sizeof full, full, NULL);
    if (!n || n >= sizeof full) return 0;
    if (_strnicmp(full, g_game_dir, game_len) || (full[game_len] != '\\' && full[game_len] != 0)) return 0;
    snprintf(out, MAX_PATH, "%s%s", ov_root, full + game_len);
    return 1;
}
static int exists(const char *p) { return GetFileAttributesA(p) != INVALID_FILE_ATTRIBUTES; }

void hle_CreateFileA(void) {
    const char *name = (const char *)(uintptr_t)ARG(0);
    uint32_t access = ARG(1), share = ARG(2), sa = ARG(3), disp = ARG(4), flags = ARG(5), tmpl = ARG(6);
    hle_unlock();
    char ov[MAX_PATH];
    const char *use = name;
    if (map(name, ov)) {
        int writes = (access & (GENERIC_WRITE | GENERIC_ALL | FILE_WRITE_DATA | FILE_APPEND_DATA)) || disp != OPEN_EXISTING;
        if (writes) {
            if (!exists(ov)) {
                mkdirs(ov);
                /* keep the original contents unless the open truncates or must create anew */
                if (disp != CREATE_ALWAYS && disp != TRUNCATE_EXISTING && disp != CREATE_NEW && exists(name))
                    CopyFileA(name, ov, TRUE);
                if (disp == CREATE_NEW && exists(name)) { hle_lock(); SetLastError(ERROR_FILE_EXISTS); HLE_RET(INVALID_HANDLE_VALUE, 7); return; }
            }
            use = ov;
        } else if (exists(ov)) use = ov;
    }
    HANDLE h = CreateFileA(use, access, share, (LPSECURITY_ATTRIBUTES)(uintptr_t)sa, disp, flags, (HANDLE)(uintptr_t)tmpl);
    DWORD le = GetLastError();
    hle_lock();
    SetLastError(le);
    HLE_RET(h, 7);
}

void hle_GetFileAttributesA(void) {
    const char *name = (const char *)(uintptr_t)ARG(0);
    hle_unlock();
    char ov[MAX_PATH];
    DWORD r = INVALID_FILE_ATTRIBUTES;
    if (map(name, ov)) r = GetFileAttributesA(ov);
    if (r == INVALID_FILE_ATTRIBUTES) r = GetFileAttributesA(name);
    DWORD le = GetLastError();
    hle_lock();
    SetLastError(le);
    HLE_RET(r, 1);
}

void hle_CopyFileA(void) {
    const char *src = (const char *)(uintptr_t)ARG(0), *dst = (const char *)(uintptr_t)ARG(1);
    uint32_t fail = ARG(2);
    hle_unlock();
    char so[MAX_PATH], dov[MAX_PATH];
    if (map(src, so) && exists(so)) src = so;
    if (map(dst, dov)) { mkdirs(dov); dst = dov; }
    BOOL r = CopyFileA(src, dst, fail);
    DWORD le = GetLastError();
    hle_lock();
    SetLastError(le);
    HLE_RET(r, 3);
}

/* ---------------- merged directory listings */
typedef struct { WIN32_FIND_DATAA *e; int n, i; } find_t;
#define FIND_MAX 32
#define FIND_TAG 0x7e5f0000u
static find_t finds[FIND_MAX];

static int add_matches(const char *pat, WIN32_FIND_DATAA **arr, int *n, int *cap) {
    WIN32_FIND_DATAA fd;
    HANDLE h = FindFirstFileA(pat, &fd);
    if (h == INVALID_HANDLE_VALUE) return 0;
    do {
        int dup = 0;
        for (int i = 0; i < *n; i++) if (!_stricmp((*arr)[i].cFileName, fd.cFileName)) { dup = 1; break; }
        if (dup) continue;
        if (*n == *cap) { *cap = *cap ? *cap * 2 : 32; *arr = realloc(*arr, *cap * sizeof **arr); }
        (*arr)[(*n)++] = fd;
    } while (FindNextFileA(h, &fd));
    FindClose(h);
    return 1;
}

void hle_FindFirstFileA(void) {
    const char *pat = (const char *)(uintptr_t)ARG(0);
    WIN32_FIND_DATAA *out = (WIN32_FIND_DATAA *)(uintptr_t)ARG(1);
    hle_unlock();
    char ov[MAX_PATH];
    WIN32_FIND_DATAA *arr = NULL; int n = 0, cap = 0;
    if (map(pat, ov)) add_matches(ov, &arr, &n, &cap);
    add_matches(pat, &arr, &n, &cap);
    uint32_t r = (uint32_t)(uintptr_t)INVALID_HANDLE_VALUE;
    DWORD le = ERROR_FILE_NOT_FOUND;
    if (n) {
        for (int k = 0; k < FIND_MAX; k++)
            if (!finds[k].e) {
                finds[k] = (find_t){ arr, n, 1 };
                *out = arr[0];
                r = FIND_TAG | k; arr = NULL; le = 0;
                break;
            }
        free(arr);
        if (r == (uint32_t)(uintptr_t)INVALID_HANDLE_VALUE) le = ERROR_NO_MORE_FILES;
    }
    hle_lock();
    SetLastError(le);
    HLE_RET(r, 2);
}

static find_t *find_of(uint32_t h) {
    if ((h & 0xffff0000u) != FIND_TAG || (h & 0xffff) >= FIND_MAX || !finds[h & 0xffff].e) return NULL;
    return &finds[h & 0xffff];
}

void hle_FindNextFileA(void) {
    uint32_t h = ARG(0);
    WIN32_FIND_DATAA *out = (WIN32_FIND_DATAA *)(uintptr_t)ARG(1);
    find_t *f = find_of(h);
    if (f && f->i < f->n) { *out = f->e[f->i++]; HLE_RET(1, 2); return; }
    SetLastError(f ? ERROR_NO_MORE_FILES : ERROR_INVALID_HANDLE);
    HLE_RET(0, 2);
}

void hle_FindClose(void) {
    uint32_t h = ARG(0);
    find_t *f = find_of(h);
    if (f) { free(f->e); *f = (find_t){0}; HLE_RET(1, 1); return; }
    hle_unlock();
    BOOL r = FindClose((HANDLE)(uintptr_t)h);
    hle_lock();
    HLE_RET(r, 1);
}
