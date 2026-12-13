/* Port: the Miles Sound System and Bink, as the game uses them (docs/android.md).
 *
 * - A mixer on the platform's audio thread: stereo s16 at the device's rate, each voice
 *   resampled (linear) from its own rate, with Miles' volume (0..127) and pan (0..127).
 * - Miles quick sounds (AIL_quick_load_mem): decoded whole when loaded: WAV (PCM, IMA ADPCM,
 *   MP3 inside) or bare MP1/2/3 (minimp3).
 * - Miles streams (music, dialogue): MP3/MP2 files read through the game's own file callbacks
 *   (AIL_set_file_callbacks: the music files are packed, the game unpacks them), decoded on the
 *   game's thread into a ring the mixer drains; the stream's end callback goes back to the game.
 * - Bink: FFmpeg's decoders (third_party/ffmpeg_bink); a video's sound is one more voice.
 *
 * Everything that calls game code (file callbacks, end callbacks) runs on the game's thread:
 * miles_service(), from the message pump and the Miles service calls. */
#include <windows.h>
#include <stdio.h>
#include <stdarg.h>
#include <math.h>
#include "runtime.h"
#include "hle.h"
#include "port.h"
#include "plat.h"
#include "lomem.h"
#include "vsync.h"
#define MINIMP3_IMPLEMENTATION
#define MINIMP3_NO_STDIO
#include "../../third_party/minimp3/minimp3.h"
#include "../../third_party/ffmpeg_bink/bink_glue.h"

#define GSTR(n) ((const char *)(uintptr_t)ARG(n))
#define DIG 0x00080010u
int harness_virtual_clock(void);

static int mlog(void) { static int on = -1; if (on < 0) on = getenv("TROPICO_AUDIO_LOG") != NULL; return on; }

/* ------------------------------------------------------------------ voices */
enum { V_FREE, V_SAMPLE, V_STREAM, V_BINK };
typedef struct {
    int kind;
    uint32_t h;                     /* the game's handle */
    /* the sound: stereo s16 frames at rate */
    int16_t *pcm; int frames, rate;
    /* a ring for streams and videos (frames) */
    int cap, rd, wr, eof;
    double pos;                     /* read position in frames (fraction for resampling) */
    int playing, paused, loops;     /* loops: plays left, 0 = for ever (samples) */
    int vol, pan;                   /* Miles 0..127, Bink 0..32768 in vol */
    int speed;                      /* quick_set_speed: the rate to play at, 0 = its own */
    /* streams */
    int fh, use_cb;                 /* the game's file handle, or a host file */
    FILE *hf;
    mp3dec_t mp3;
    uint8_t *in; int in_n, in_cap;
    uint32_t end_cb; int ended;
    bk_file *bk;                    /* videos */
} voice;
#define NV 320
static voice vs[NV];
static plat_mutex *mx;
static int out_rate = 44100, started, muted;
static uint32_t next_h = 0x00090010u;
static volatile int dry[2];          /* a playing stream / video sound ran out of decoded sound */
static FILE *dump;                  /* TROPICO_WAVDUMP: the mixed output, for tests */
static long dump_bytes;

void port_audio_mute(int m) { muted = m; }

static voice *find(uint32_t h, int kind) {
    if (!h) return NULL;
    for (int i = 0; i < NV; i++) if (vs[i].kind == kind && vs[i].h == h) return &vs[i];
    return NULL;
}
static voice *grab(int kind) {
    for (int i = 0; i < NV; i++) if (vs[i].kind == V_FREE) {
        memset(&vs[i], 0, sizeof vs[i]);
        vs[i].kind = kind; vs[i].h = next_h += 4; vs[i].vol = kind == V_BINK ? 32768 : 127; vs[i].pan = 64;
        return &vs[i];
    }
    rt_log("audio: no free voice\n");
    return NULL;
}
static void drop(voice *v) {   /* mixer lock held */
    free(v->pcm); free(v->in);
    if (v->hf) fclose(v->hf);
    v->kind = V_FREE; v->h = 0; v->pcm = NULL; v->in = NULL; v->hf = NULL;
}

/* ------------------------------------------------------------------ mixer (audio thread) */
static void ring_push(voice *v, const int16_t *st, int n);
static void mix(int16_t *out, int frames) {
    static int32_t acc[2 * 4096];
    while (frames > 0) {
        int n = frames > 4096 ? 4096 : frames;
        memset(acc, 0, sizeof(int32_t) * 2 * n);
        plat_lock(mx);
        for (int i = 0; i < NV; i++) {
            voice *v = &vs[i];
            if (v->kind == V_FREE || !v->playing || v->paused || !v->pcm) continue;
            int rate = v->speed ? v->speed : v->rate;
            double step = (double)rate / out_rate;
            int gl, gr;
            if (v->kind == V_BINK) gl = gr = (int)((int64_t)v->vol * 256 / 32768);
            else {
                int g = v->vol * 256 / 127;
                gl = v->pan <= 64 ? g : g * (127 - v->pan) / 63;
                gr = v->pan >= 64 ? g : g * v->pan / 64;
            }
            for (int k = 0; k < n; k++) {
                int i0 = (int)v->pos; double fr = v->pos - i0;
                int a0, a1, b0, b1;
                if (v->kind == V_SAMPLE) {
                    if (i0 >= v->frames) {
                        if (v->loops == 1) { v->playing = 0; break; }
                        if (v->loops > 1) v->loops--;
                        v->pos -= v->frames; i0 = (int)v->pos; fr = v->pos - i0;
                        if (i0 >= v->frames) { v->playing = 0; break; }
                    }
                    int i1 = i0 + 1 < v->frames ? i0 + 1 : i0;
                    a0 = v->pcm[2 * i0]; b0 = v->pcm[2 * i0 + 1]; a1 = v->pcm[2 * i1]; b1 = v->pcm[2 * i1 + 1];
                } else {
                    /* the ring: pos counts frames from rd */
                    int have = (v->wr - v->rd + v->cap) % v->cap;
                    if (i0 + 1 >= have) {
                        if (v->eof && have <= i0 + 1) { v->rd = v->wr; v->pos = 0; v->ended = 1; }
                        else dry[v->kind == V_BINK]++;
                        break;
                    }
                    int p0 = (v->rd + i0) % v->cap, p1 = (p0 + 1) % v->cap;
                    a0 = v->pcm[2 * p0]; b0 = v->pcm[2 * p0 + 1]; a1 = v->pcm[2 * p1]; b1 = v->pcm[2 * p1 + 1];
                }
                int l = a0 + (int)((a1 - a0) * fr), r = b0 + (int)((b1 - b0) * fr);
                acc[2 * k] += l * gl >> 8; acc[2 * k + 1] += r * gr >> 8;
                v->pos += step;
            }
            if (v->kind != V_SAMPLE) {   /* drop what was played from the ring */
                int used = (int)v->pos;
                v->rd = (v->rd + used) % v->cap; v->pos -= used;
            }
        }
        plat_unlock(mx);
        for (int k = 0; k < 2 * n; k++) {
            int s = muted ? 0 : acc[k];
            out[k] = (int16_t)(s > 32767 ? 32767 : s < -32768 ? -32768 : s);
        }
        if (dump) { fwrite(out, 4, (size_t)n, dump); dump_bytes += 4L * n; }
        out += 2 * n; frames -= n;
    }
}

static void wav_header(FILE *f, long bytes, int rate) {
    uint8_t h[44] = "RIFF\0\0\0\0WAVEfmt ";
    uint32_t v;
    v = (uint32_t)(36 + bytes); memcpy(h + 4, &v, 4);
    v = 16; memcpy(h + 16, &v, 4);
    h[20] = 1; h[22] = 2;
    v = (uint32_t)rate; memcpy(h + 24, &v, 4);
    v = (uint32_t)rate * 4; memcpy(h + 28, &v, 4);
    h[32] = 4; h[34] = 16;
    memcpy(h + 36, "data", 4);
    v = (uint32_t)bytes; memcpy(h + 40, &v, 4);
    fseek(f, 0, SEEK_SET); fwrite(h, 1, 44, f); fflush(f); fseek(f, 0, SEEK_END);
}
void miles_dump_close(void) {
    if (!dump) return;
    plat_lock(mx); wav_header(dump, dump_bytes, out_rate); fclose(dump); dump = NULL; plat_unlock(mx);
}

static void start_mixer(void) {
    if (started) return;
    started = 1;
    mx = plat_mutex_new();
    const char *d = getenv("TROPICO_WAVDUMP");
    if (d && *d) {
        dump = fopen(d, "wb");
        if (dump) { uint8_t z[44] = { 0 }; fwrite(z, 1, 44, dump); }
    }
    if (!plat_audio_start(mix)) rt_log("audio: no audio output\n");
    out_rate = plat_audio_rate();
    rt_log("audio: mixer at %d Hz\n", out_rate);
}

/* ------------------------------------------------------------------ decoding whole sounds */
static int16_t *grow(int16_t *p, int *cap, int need) {
    if (need <= *cap) return p;
    int c = *cap ? *cap : 4096;
    while (c < need) c *= 2;
    int16_t *q = realloc(p, (size_t)c * 4);
    if (!q) return p;
    *cap = c;
    return q;
}
/* MPEG audio -> stereo s16 */
static int decode_mpeg(const uint8_t *d, int n, int16_t **out, int *rate) {
    mp3dec_t dec; mp3dec_init(&dec);
    static mp3d_sample_t pcm[MINIMP3_MAX_SAMPLES_PER_FRAME];
    int16_t *o = NULL; int cap = 0, frames = 0;
    while (n > 0) {
        mp3dec_frame_info_t fi;
        int s = mp3dec_decode_frame(&dec, d, n, pcm, &fi);
        if (!fi.frame_bytes) break;
        d += fi.frame_bytes; n -= fi.frame_bytes;
        if (!s) continue;
        *rate = fi.hz;
        o = grow(o, &cap, frames + s);
        for (int i = 0; i < s; i++) {
            o[2 * (frames + i)] = pcm[i * fi.channels];
            o[2 * (frames + i) + 1] = pcm[i * fi.channels + (fi.channels > 1)];
        }
        frames += s;
    }
    *out = o;
    return frames;
}
static const int ima_step[89] = {
    7, 8, 9, 10, 11, 12, 13, 14, 16, 17, 19, 21, 23, 25, 28, 31, 34, 37, 41, 45, 50, 55, 60, 66, 73, 80, 88, 97, 107,
    118, 130, 143, 157, 173, 190, 209, 230, 253, 279, 307, 337, 371, 408, 449, 494, 544, 598, 658, 724, 796, 876,
    963, 1060, 1166, 1282, 1411, 1552, 1707, 1878, 2066, 2272, 2499, 2749, 3024, 3327, 3660, 4026, 4428, 4871,
    5358, 5894, 6484, 7132, 7845, 8630, 9493, 10442, 11487, 12635, 13899, 15289, 16818, 18500, 20350, 22385,
    24623, 27086, 29794, 32767 };
static const int ima_idx[16] = { -1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8 };
static int ima_nib(int nib, int *pred, int *idx) {
    int st = ima_step[*idx], diff = st >> 3;
    if (nib & 4) diff += st; if (nib & 2) diff += st >> 1; if (nib & 1) diff += st >> 2;
    *pred += (nib & 8) ? -diff : diff;
    *pred = *pred > 32767 ? 32767 : *pred < -32768 ? -32768 : *pred;
    *idx += ima_idx[nib]; *idx = *idx < 0 ? 0 : *idx > 88 ? 88 : *idx;
    return *pred;
}
/* a sound file in memory -> stereo s16; frames, or 0 */
static int decode_sound(const uint8_t *d, uint32_t n, int16_t **out, int *rate) {
    *out = NULL;
    if (n >= 12 && !memcmp(d, "RIFF", 4) && !memcmp(d + 8, "WAVE", 4)) {
        int fmt = 0, ch = 1, bits = 16, align = 0; const uint8_t *data = NULL; uint32_t dn = 0;
        for (uint32_t p = 12; p + 8 <= n;) {
            uint32_t sz; memcpy(&sz, d + p + 4, 4);
            if (!memcmp(d + p, "fmt ", 4) && p + 24 <= n) {
                fmt = d[p + 8] | d[p + 9] << 8; ch = d[p + 10] | d[p + 11] << 8;
                memcpy(rate, d + p + 12, 4); align = d[p + 20] | d[p + 21] << 8; bits = d[p + 22] | d[p + 23] << 8;
            } else if (!memcmp(d + p, "data", 4)) { data = d + p + 8; dn = sz < n - p - 8 ? sz : n - p - 8; }
            p += 8 + sz + (sz & 1);
        }
        if (!data || ch < 1 || ch > 2) return 0;
        if (fmt == 0x55 || fmt == 0x50) return decode_mpeg(data, (int)dn, out, rate);
        int16_t *o = NULL; int cap = 0, frames = 0;
        if (fmt == 1 && (bits == 8 || bits == 16)) {
            int bpf = ch * bits / 8, nf = (int)(dn / bpf);
            o = grow(o, &cap, nf + 1);
            for (int i = 0; i < nf; i++)
                for (int c = 0; c < 2; c++) {
                    int cc = c < ch ? c : 0;
                    o[2 * i + c] = bits == 8 ? (int16_t)((data[i * bpf + cc] - 128) << 8)
                                             : (int16_t)(data[i * bpf + 2 * cc] | data[i * bpf + 2 * cc + 1] << 8);
                }
            frames = nf;
        } else if (fmt == 0x11 && bits == 4 && align > 4 * ch) {
            /* IMA ADPCM: blocks of a header per channel, then 4-byte groups per channel */
            int per = (align - 4 * ch) * 2 / ch + 1;
            for (uint32_t b = 0; b + (uint32_t)align <= dn; b += (uint32_t)align) {
                const uint8_t *q = data + b;
                o = grow(o, &cap, frames + per);
                int pred[2], idx[2];
                for (int c = 0; c < ch; c++) {
                    pred[c] = (int16_t)(q[4 * c] | q[4 * c + 1] << 8); idx[c] = q[4 * c + 2] > 88 ? 88 : q[4 * c + 2];
                    o[2 * frames + c] = (int16_t)pred[c];
                }
                if (ch == 1) o[2 * frames + 1] = o[2 * frames];
                const uint8_t *g = q + 4 * ch;
                int left = align - 4 * ch, f = frames + 1;
                while (left >= 4 * ch) {
                    for (int c = 0; c < ch; c++) {
                        for (int k = 0; k < 8; k++) {
                            int byte = g[4 * c + k / 2], nib = (k & 1) ? byte >> 4 : byte & 15;
                            int s = ima_nib(nib, &pred[c], &idx[c]);
                            o[2 * (f + k) + c] = (int16_t)s;
                            if (ch == 1) o[2 * (f + k) + 1] = (int16_t)s;
                        }
                    }
                    g += 4 * ch; left -= 4 * ch; f += 8;
                }
                frames = f;
            }
        } else {
            rt_log("audio: WAV format %#x, %d bits: not supported\n", fmt, bits);
            return 0;
        }
        *out = o;
        return frames;
    }
    return decode_mpeg(d, (int)n, out, rate);
}

/* ------------------------------------------------------------------ streams (game thread) */
static uint32_t cb_open, cb_close, cb_seek, cb_read;   /* AIL_set_file_callbacks */
static uint8_t *xfer; static uint32_t xfer_lo;         /* a low buffer the game's callbacks read into */
#define XFER 32768

static void ring_push(voice *v, const int16_t *st, int n) {   /* mixer lock held */
    for (int i = 0; i < n; i++) {
        if ((v->wr + 1) % v->cap == v->rd) break;             /* full: the rest is lost */
        v->pcm[2 * v->wr] = st[2 * i]; v->pcm[2 * v->wr + 1] = st[2 * i + 1];
        v->wr = (v->wr + 1) % v->cap;
    }
}
static int ring_free(voice *v) { return v->cap - 1 - (v->wr - v->rd + v->cap) % v->cap; }

static int file_read(voice *v, uint8_t *dst, int n) {
    if (!v->use_cb) return v->hf ? (int)fread(dst, 1, (size_t)n, v->hf) : 0;
    if (n > XFER) n = XFER;
    uint32_t a[3] = { (uint32_t)v->fh, xfer_lo, (uint32_t)n };
    int r = (int)rt_call_guest(cb_read, a, 3);
    if (r > 0) memcpy(dst, xfer, (size_t)r);
    return r > 0 ? r : 0;
}

/* decode a stream on until its ring holds about a second */
static void fill_stream(voice *v) {
    static mp3d_sample_t pcm[MINIMP3_MAX_SAMPLES_PER_FRAME];
    static int16_t st[2 * MINIMP3_MAX_SAMPLES_PER_FRAME];
    for (int guard = 0; guard < 200 && !v->eof; guard++) {
        plat_lock(mx); int room = ring_free(v); int rate = v->rate; plat_unlock(mx);
        int have = v->cap - 1 - room;
        if (have > (rate ? rate : 44100) || room < 2 * 1152) break;
        if (v->in_n < 16384) {
            int r = file_read(v, v->in + v->in_n, v->in_cap - v->in_n);
            v->in_n += r;
            if (!r && !v->in_n) { plat_lock(mx); v->eof = 1; plat_unlock(mx); break; }
        }
        mp3dec_frame_info_t fi;
        int s = mp3dec_decode_frame(&v->mp3, v->in, v->in_n, pcm, &fi);
        if (!fi.frame_bytes) {          /* nothing more to find in what is left */
            int r = file_read(v, v->in + v->in_n, v->in_cap - v->in_n);
            if (!r) { plat_lock(mx); v->eof = 1; plat_unlock(mx); break; }
            v->in_n += r;
            if (v->in_n == v->in_cap) { memmove(v->in, v->in + v->in_cap / 2, (size_t)v->in_cap / 2); v->in_n = v->in_cap / 2; }
            continue;
        }
        memmove(v->in, v->in + fi.frame_bytes, (size_t)(v->in_n - fi.frame_bytes));
        v->in_n -= fi.frame_bytes;
        if (!s) continue;
        for (int i = 0; i < s; i++) { st[2 * i] = pcm[i * fi.channels]; st[2 * i + 1] = pcm[i * fi.channels + (fi.channels > 1)]; }
        if (mlog() && !v->frames++) rt_log("audio: stream %08x: %d Hz, %d channels, %d kbit/s, layer %d\n", v->h, fi.hz, fi.channels, fi.bitrate_kbps, fi.layer);
        plat_lock(mx);
        v->rate = fi.hz;
        ring_push(v, st, s);
        plat_unlock(mx);
    }
}

/* the game's thread: feed streams, tell the game about streams that finished */
void miles_service(void) {
    if (!started) return;
    {   /* what went wrong with the sound, now and then */
        static uint64_t last; static int seen[3];
        uint64_t t = plat_ns();
        if (t - last > 5000000000ull) {
            last = t;
            int now[3] = { dry[0], dry[1], plat_audio_xruns() };
            if (memcmp(now, seen, sizeof now))
                rt_log("audio: ran dry: music/voice %d, videos %d; device underruns %d\n", now[0], now[1], now[2]);
            memcpy(seen, now, sizeof now);
        }
    }
    if (mlog()) {
        static uint64_t last;
        uint64_t t = plat_ns();
        if (t - last > 2000000000ull) {
            last = t;
            for (int i = 0; i < NV; i++) if (vs[i].kind == V_STREAM || vs[i].kind == V_BINK)
                rt_log("audio: %s %08x playing %d paused %d vol %d buffered %d eof %d\n", vs[i].kind == V_BINK ? "video" : "stream",
                       vs[i].h, vs[i].playing, vs[i].paused, vs[i].vol, (vs[i].wr - vs[i].rd + vs[i].cap) % vs[i].cap, vs[i].eof);
        }
    }
    for (int i = 0; i < NV; i++) {
        voice *v = &vs[i];
        if (v->kind != V_STREAM || !v->playing) continue;
        if (!v->paused) fill_stream(v);
        if (v->ended) {
            v->ended = 0; v->playing = 0;
            if (mlog()) rt_log("audio: stream %08x ended\n", v->h);
            if (v->end_cb) { uint32_t a[1] = { v->h }; rt_call_guest(v->end_cb, a, 1); }
        }
    }
}

static uint32_t stream_open(uint32_t name) {
    const char *nm = (const char *)(uintptr_t)name;
    if (!xfer) { xfer = lo_calloc(1, XFER + 16); xfer_lo = LO32(xfer); }
    voice tmp; memset(&tmp, 0, sizeof tmp);
    if (cb_open) {
        uint32_t *hp = lo_calloc(1, 4);
        uint32_t a[2] = { name, LO32(hp) };
        uint32_t ok = rt_call_guest(cb_open, a, 2);
        tmp.fh = (int)*hp; lo_free(hp);
        if (!ok) { rt_log("audio: stream %s: the game's open failed\n", nm); return 0; }
        tmp.use_cb = 1;
    } else {
        char p[1024]; port_host_path(nm, p, sizeof p);
        tmp.hf = fopen(p, "rb");
        if (!tmp.hf) { rt_log("audio: stream %s: not found\n", nm); return 0; }
    }
    plat_lock(mx);
    voice *v = grab(V_STREAM);
    if (!v) { plat_unlock(mx); if (tmp.hf) fclose(tmp.hf); return 0; }
    uint32_t h = v->h;
    v->fh = tmp.fh; v->use_cb = tmp.use_cb; v->hf = tmp.hf;
    v->cap = 2 * 48000; v->pcm = calloc((size_t)v->cap, 4);
    v->in_cap = 65536; v->in = malloc((size_t)v->in_cap);
    v->rate = 44100;
    mp3dec_init(&v->mp3);
    plat_unlock(mx);
    if (mlog()) rt_log("audio: open stream %s -> %08x\n", nm, h);
    return h;
}
static void stream_close(uint32_t h) {
    voice *v = find(h, V_STREAM);
    if (!v) return;
    if (v->use_cb && cb_close) { uint32_t a[1] = { (uint32_t)v->fh }; rt_call_guest(cb_close, a, 1); }
    plat_lock(mx); drop(v); plat_unlock(mx);
}

/* ------------------------------------------------------------------ Miles calls */
/* audio.c's volume wrappers call the functions behind the imports through here */
static void bink_close(uint32_t b);
uint32_t port_real_call(const char *name, uint32_t a, uint32_t b, uint32_t c) {
    voice *v;
    if (!strcmp(name, "_AIL_open_stream@12")) return stream_open(b);
    if (!strcmp(name, "_AIL_close_stream@4")) { stream_close(a); return 0; }
    if (!strcmp(name, "_AIL_set_stream_volume@8")) { if ((v = find(a, V_STREAM))) v->vol = (int)b < 0 ? 0 : (int)b > 127 ? 127 : (int)b; return 0; }
    if (!strcmp(name, "_AIL_quick_set_volume@12")) {
        if ((v = find(a, V_SAMPLE))) { v->vol = (int)b < 0 ? 0 : (int)b > 127 ? 127 : (int)b; v->pan = (int)c < 0 ? 0 : (int)c > 127 ? 127 : (int)c; }
        return 0;
    }
    if (!strcmp(name, "_AIL_quick_play@8")) {
        if (!(v = find(a, V_SAMPLE)) || !v->pcm) return 0;
        plat_lock(mx); v->pos = 0; v->loops = (int)b; v->playing = 1; plat_unlock(mx);
        return 1;
    }
    if (!strcmp(name, "_AIL_quick_unload@4")) { if ((v = find(a, V_SAMPLE))) { plat_lock(mx); drop(v); plat_unlock(mx); } return 0; }
    if (!strcmp(name, "_BinkClose@4")) { bink_close(a); return 0; }
    if (!strcmp(name, "_BinkSetVolume@8")) {
        for (int i = 0; i < NV; i++) if (vs[i].kind == V_BINK && vs[i].h == a) vs[i].vol = (int)b;
        return 0;
    }
    return 0;
}

void hle_AIL_startup(void) { start_mixer(); HLE_RET(1, 0); }
void hle_AIL_shutdown(void) { HLE_RET(0, 0); }
void hle_AIL_set_redist_directory(void) { HLE_RET(ARG(0), 1); }
void hle_AIL_quick_startup(void) { start_mixer(); HLE_RET(1, 5); }
void hle_AIL_quick_shutdown(void) { HLE_RET(0, 0); }
void hle_AIL_quick_handles(void) {
    if (ARG(0)) W32(ARG(0), DIG);
    if (ARG(1)) W32(ARG(1), 0);
    if (ARG(2)) W32(ARG(2), 0);
    HLE_RET(0, 3);
}
void hle_AIL_set_file_callbacks(void) {
    cb_open = ARG(0); cb_close = ARG(1); cb_seek = ARG(2); cb_read = ARG(3);
    HLE_RET(0, 4);
}
void hle_AIL_last_error(void) { HLE_RET(rt_guest_str(""), 0); }
void hle_AIL_quick_load_mem(void) {
    start_mixer();
    const uint8_t *d = (const uint8_t *)(uintptr_t)ARG(0);
    uint32_t n = ARG(1);
    int16_t *pcm = NULL; int rate = 22050;
    int frames = d && n ? decode_sound(d, n, &pcm, &rate) : 0;
    if (!frames) {
        static int logged;
        if (d && logged++ < 20) rt_log("audio: a sound of %u bytes not understood (%02x %02x %02x %02x)\n", n, d[0], d[1], d[2], d[3]);
        free(pcm);
        HLE_RET(0, 2);
        return;
    }
    plat_lock(mx);
    voice *v = grab(V_SAMPLE);
    uint32_t h = 0;
    if (v) { v->pcm = pcm; v->frames = frames; v->rate = rate; v->loops = 1; h = v->h; } else free(pcm);
    plat_unlock(mx);
    if (mlog()) rt_log("audio: sound %08x: %d frames at %d Hz\n", h, frames, rate);
    HLE_RET(h, 2);
}
void hle_AIL_quick_halt(void) { voice *v = find(ARG(0), V_SAMPLE); if (v) v->playing = 0; HLE_RET(0, 1); }
void hle_AIL_quick_set_speed(void) { voice *v = find(ARG(0), V_SAMPLE); if (v) v->speed = (int)ARG(1); HLE_RET(0, 2); }
void hle_AIL_quick_status(void) { voice *v = find(ARG(0), V_SAMPLE); HLE_RET(v && v->playing ? 3 : 1, 1); }  /* QSTAT_PLAYING / DONE */
void hle_AIL_pause_stream(void) { voice *v = find(ARG(0), V_STREAM); if (v) v->paused = ARG(1) != 0; HLE_RET(0, 2); }
void hle_AIL_register_stream_callback(void) {
    voice *v = find(ARG(0), V_STREAM); uint32_t old = 0;
    if (v) { old = v->end_cb; v->end_cb = ARG(1); }
    HLE_RET(old, 2);
}
void hle_AIL_service_stream(void) { miles_service(); HLE_RET(0, 2); }
void hle_AIL_start_stream(void) {
    voice *v = find(ARG(0), V_STREAM);
    if (mlog()) rt_log("audio: start stream %08x%s\n", ARG(0), v ? "" : " (unknown)");
    if (v) { fill_stream(v); plat_lock(mx); v->playing = 1; v->paused = 0; v->ended = 0; plat_unlock(mx); }
    HLE_RET(0, 1);
}
void hle_AIL_auto_service_stream(void) { HLE_RET(0, 2); }

/* ------------------------------------------------------------------ Bink
 * BINK (the SDK's header): Width, Height, Frames, FrameNum (1-based, the current), LastFrameNum,
 * FrameRate, FrameRateDiv at +0x00..+0x18. The game reads the size and FrameNum. */
typedef struct { uint32_t b; bk_file *f; voice *snd; uint32_t snd_h; uint64_t due_us, period_us; int decoded; } video;
static video vids[8];
static video *vid(uint32_t b) { for (int i = 0; i < 8; i++) if (b && vids[i].b == b) return &vids[i]; return NULL; }
static uint64_t now_us(void) { return harness_virtual_clock() ? (uint64_t)vsync_ms() * 1000 : plat_ns() / 1000; }

static void bink_sound(void *user, const float *pcm, int frames, int ch, int rate) {
    video *vd = user;
    voice *v = find(vd->snd_h, V_BINK);
    if (!v) return;
    static int16_t st[2 * 4096];
    plat_lock(mx);
    v->rate = rate;
    while (frames > 0) {
        int n = frames > 4096 ? 4096 : frames;
        for (int i = 0; i < n; i++) {
            float l = pcm[i * ch], r = pcm[i * ch + (ch > 1)];
            st[2 * i] = (int16_t)(l > 1 ? 32767 : l < -1 ? -32768 : l * 32767);
            st[2 * i + 1] = (int16_t)(r > 1 ? 32767 : r < -1 ? -32768 : r * 32767);
        }
        ring_push(v, st, n);
        pcm += n * ch; frames -= n;
    }
    plat_unlock(mx);
}

void audio_bink_open(uint32_t b);
void hle_BinkOpen(void) {
    start_mixer();
    const char *nm = ARG(0) ? GSTR(0) : "";
    char p[1024]; port_host_path(nm, p, sizeof p);
    video *vd = NULL;
    for (int i = 0; i < 8 && !vd; i++) if (!vids[i].b) vd = &vids[i];
    if (!vd) { rt_log("bink: too many open videos\n"); HLE_RET(0, 2); return; }
    memset(vd, 0, sizeof *vd);
    vd->f = bk_open(p, bink_sound, vd);
    if (!vd->f) { rt_log("bink: %s: cannot open\n", nm); HLE_RET(0, 2); return; }
    const bk_info_t *in = bk_info(vd->f);
    uint32_t b = LO32(lo_calloc(1, 1024));
    W32(b + 0, (uint32_t)in->w); W32(b + 4, (uint32_t)in->h); W32(b + 8, (uint32_t)in->frames);
    W32(b + 12, 1); W32(b + 16, 1); W32(b + 20, (uint32_t)in->fps_num); W32(b + 24, (uint32_t)in->fps_den);
    W32(b + 0x20, ARG(1));
    vd->b = b;
    vd->period_us = (uint64_t)1000000 * (uint64_t)in->fps_den / (uint64_t)in->fps_num;
    if (in->audio_rate) {
        plat_lock(mx);
        voice *v = grab(V_BINK);
        if (v) {
            v->cap = in->audio_rate * 4; v->pcm = calloc((size_t)v->cap, 4); v->rate = in->audio_rate;
            v->playing = 1;
            v->h = b;                       /* the video's handle names its sound (BinkSetVolume) */
            vd->snd_h = b;
        }
        plat_unlock(mx);
    }
    rt_log("bink: %s %dx%d, %d frames at %d/%d%s\n", nm, in->w, in->h, in->frames, in->fps_num, in->fps_den,
           in->audio_rate ? ", with sound" : "");
    audio_bink_open(b);
    HLE_RET(b, 2);
}
static void bink_close(uint32_t b) {
    video *vd = vid(b);
    if (!vd) return;
    voice *v = find(b, V_BINK);
    if (v) { plat_lock(mx); drop(v); plat_unlock(mx); }
    bk_close(vd->f);
    vd->b = 0; vd->f = NULL;
    lo_free((void *)(uintptr_t)b);
}
void hle_BinkGetError(void) { HLE_RET(rt_guest_str("cannot open the video"), 0); }
void hle_BinkSetSoundSystem(void) { HLE_RET(1, 2); }
void hle_BinkOpenMiles(void) { HLE_RET(0, 1); }
/* 1 while it is not yet time for the next frame */
void hle_BinkWait(void) {
    video *vd = vid(ARG(0));
    uint32_t r = 0;
    if (vd) {
        uint64_t now = now_us();
        if (!vd->due_us) vd->due_us = now;
        if (now < vd->due_us) r = 1;
        else { vd->due_us += vd->period_us; if (vd->due_us + vd->period_us < now) vd->due_us = now; }
    }
    HLE_RET(r, 1);
}
void hle_BinkDoFrame(void) {
    uint32_t b = ARG(0);
    video *vd = vid(b);
    if (vd) {
        int n = (int)M32(b + 12) - 1;
        if (bk_frame(vd->f, n) < 0) rt_log("bink: frame %d failed\n", n);
        vd->decoded = 1;
    }
    HLE_RET(0, 1);
}
void hle_BinkNextFrame(void) {
    uint32_t b = ARG(0);
    if (b) {
        uint32_t n = M32(b + 12), all = M32(b + 8);
        W32(b + 16, n);
        W32(b + 12, n >= all ? 1 : n + 1);      /* Bink goes round to the first frame */
    }
    HLE_RET(0, 1);
}
void hle_BinkCopyToBuffer(void) {
    uint32_t b = ARG(0), dst = ARG(1), pitch = ARG(2), h = ARG(3), x = ARG(4), y = ARG(5), fl = ARG(6);
    video *vd = vid(b);
    int fmt = (int)(fl & 0xf);
    static int logged;
    if (!logged++) rt_log("bink: copies in format %d (flags %08x)\n", fmt, fl);
    if (vd && dst) {
        if (!vd->decoded) { bk_frame(vd->f, (int)M32(b + 12) - 1); vd->decoded = 1; }
        bk_copy(vd->f, (uint8_t *)(uintptr_t)dst, (int)pitch, (int)h, (int)x, (int)y, fmt == 10 || fmt == 9 ? fmt : 3);
    }
    HLE_RET(0, 7);
}
void hle_BinkGoto(void) {
    uint32_t b = ARG(0), f = ARG(1);
    video *vd = vid(b);
    if (b) { W32(b + 12, f ? f : 1); if (vd) { bk_frame(vd->f, (int)(f ? f : 1) - 1); vd->decoded = 1; } }
    HLE_RET(0, 3);
}
void hle_BinkGetKeyFrame(void) { HLE_RET(ARG(1), 3); }
/* BINKSUMMARY: Width, Height, TotalTime (ms), FileFrameRate, FileFrameRateDiv, FrameRate,
 * FrameRateDiv, then timings the game does not need */
void hle_BinkGetSummary(void) {
    uint32_t b = ARG(0), s = ARG(1);
    if (s) {
        memset((void *)(uintptr_t)s, 0, 96);
        if (b) {
            uint32_t fr = M32(b + 20), fd = M32(b + 24);
            W32(s + 0, M32(b)); W32(s + 4, M32(b + 4));
            W32(s + 8, fr ? (uint32_t)((uint64_t)M32(b + 8) * 1000 * fd / fr) : 0);
            W32(s + 12, fr); W32(s + 16, fd); W32(s + 20, fr); W32(s + 24, fd);
        }
    }
    HLE_RET(0, 2);
}

void ffc_log(int level, const char *fmt, ...) {
    (void)level;
    char t[512]; va_list a; va_start(a, fmt); vsnprintf(t, sizeof t, fmt, a); va_end(a);
    rt_log("bink: %s", t);
}
