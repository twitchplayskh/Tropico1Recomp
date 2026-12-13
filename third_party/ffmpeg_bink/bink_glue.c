/* Bink 1 files decoded with FFmpeg's Bink decoders: the container (after FFmpeg's
 * libavformat/bink.c), the pieces of libavcodec / libavutil those decoders call
 * (compat/ffcompat.h), and YUV -> RGB. LGPL 2.1 or later (COPYING.LGPLv2.1). */
#include <stdio.h>
#include <stdarg.h>
#include "compat/ffcompat.h"
#include "bink_glue.h"

extern const FFCodec ff_bink_decoder, ff_binkaudio_rdft_decoder;

void __attribute__((weak)) ffc_log(int level, const char *fmt, ...) {
    (void)level; va_list a; va_start(a, fmt); vfprintf(stderr, fmt, a); va_end(a);
}
const uint16_t ff_wma_critical_freqs[25] = {
    100, 200, 300, 400, 510, 630, 770, 920, 1080, 1270, 1480, 1720, 2000,
    2320, 2700, 3150, 3700, 4400, 5300, 6400, 7700, 9500, 12000, 15500, 24500,
};

/* ------------------------------------------------------------------ frames */
AVFrame *av_frame_alloc(void) { return calloc(1, sizeof(AVFrame)); }
void av_frame_unref(AVFrame *f) {
    if (f->buf && --f->buf->refs == 0) { free(f->buf->mem); free(f->buf); }
    memset(f, 0, sizeof *f);
}
void av_frame_free(AVFrame **f) { if (*f) { av_frame_unref(*f); free(*f); *f = NULL; } }
int av_frame_ref(AVFrame *dst, const AVFrame *src) {
    av_frame_unref(dst);
    *dst = *src;
    if (dst->buf) dst->buf->refs++;
    dst->extended_data = dst->data;
    return 0;
}
int av_frame_replace(AVFrame *dst, const AVFrame *src) {
    if (dst == src) return 0;
    AVFrame t = *src;
    if (t.buf) t.buf->refs++;
    av_frame_unref(dst);
    *dst = t;
    dst->extended_data = dst->data;
    return 0;
}
int ff_get_buffer(AVCodecContext *avctx, AVFrame *f, int flags) {
    (void)flags;
    int ns = f->nb_samples;
    av_frame_unref(f);
    f->nb_samples = ns;
    ffc_buf *b = calloc(1, sizeof *b);
    if (!b) return AVERROR(ENOMEM);
    b->refs = 1;
    if (avctx->codec->type == AVMEDIA_TYPE_VIDEO) {
        /* blocks of 8x8 (16x16 for luma rows of chroma): room to the next 64 and 16 */
        int ls = FFALIGN(avctx->width, 64), rows = FFALIGN(avctx->height, 16) + 16;
        size_t ysz = (size_t)ls * rows, csz = (size_t)(ls / 2) * (rows / 2);
        b->mem = calloc(1, 2 * ysz + 2 * csz + 64);
        if (!b->mem) { free(b); return AVERROR(ENOMEM); }
        f->data[0] = b->mem;               f->linesize[0] = ls;
        f->data[1] = b->mem + ysz;         f->linesize[1] = ls / 2;
        f->data[2] = b->mem + ysz + csz;   f->linesize[2] = ls / 2;
        f->data[3] = b->mem + ysz + 2 * csz; f->linesize[3] = ls;
    } else {
        int ch = avctx->ch_layout.nb_channels > 0 ? avctx->ch_layout.nb_channels : 1;
        b->mem = calloc((size_t)ns * ch + 64, sizeof(float));
        if (!b->mem) { free(b); return AVERROR(ENOMEM); }
        f->data[0] = b->mem;
    }
    f->buf = b;
    f->extended_data = f->data;
    return 0;
}
int ff_reget_buffer(AVCodecContext *avctx, AVFrame *f, int flags) {
    if (f->buf) return 0;
    return ff_get_buffer(avctx, f, flags);
}

/* ------------------------------------------------------------------ DSP */
static void put8(uint8_t *d, const uint8_t *s, ptrdiff_t ls, int h) { for (; h > 0; h--, d += ls, s += ls) memcpy(d, s, 8); }
static void put16(uint8_t *d, const uint8_t *s, ptrdiff_t ls, int h) { for (; h > 0; h--, d += ls, s += ls) memcpy(d, s, 16); }
void ff_hpeldsp_init(HpelDSPContext *c, int flags) {
    (void)flags;
    for (int i = 0; i < 4; i++) { c->put_pixels_tab[0][i] = put16; c->put_pixels_tab[1][i] = put8; c->put_pixels_tab[2][i] = put8; c->put_pixels_tab[3][i] = put8; }
}
static void clear_block(int16_t *b) { memset(b, 0, 64 * sizeof *b); }
static void fill16(uint8_t *b, uint8_t v, ptrdiff_t ls, int h) { for (; h > 0; h--, b += ls) memset(b, v, 16); }
static void fill8(uint8_t *b, uint8_t v, ptrdiff_t ls, int h) { for (; h > 0; h--, b += ls) memset(b, v, 8); }
void ff_blockdsp_init(BlockDSPContext *c) { c->clear_block = clear_block; c->fill_block_tab[0] = fill16; c->fill_block_tab[1] = fill8; }

/* inverse real DFT of n points (lavu/tx AV_TX_FLOAT_RDFT, inverse): in = n/2+1 complex bins,
 * out[m] = scale * sum over the full Hermitian spectrum of X[k] e^(2 pi i k m / n) */
struct AVTXContext { int n; float scale; float *wr, *wi, *br, *bi; int *rev; };
static void rdft_inv(AVTXContext *s, void *outp, void *inp, ptrdiff_t stride) {
    (void)stride;
    const AVComplexFloat *in = inp; float *out = outp;
    int n = s->n;
    float *re = s->br, *im = s->bi;
    for (int k = 0; k <= n / 2; k++) { re[s->rev[k]] = in[k].re; im[s->rev[k]] = in[k].im; }
    for (int k = 1; k < n / 2; k++) { re[s->rev[n - k]] = in[k].re; im[s->rev[n - k]] = -in[k].im; }
    for (int len = 2; len <= n; len <<= 1) {
        int half = len >> 1, step = n / len;
        for (int i = 0; i < n; i += len)
            for (int j = 0; j < half; j++) {
                float wr = s->wr[j * step], wi = s->wi[j * step];
                float xr = re[i + j + half], xi = im[i + j + half];
                float tr = xr * wr - xi * wi, ti = xr * wi + xi * wr;
                re[i + j + half] = re[i + j] - tr; im[i + j + half] = im[i + j] - ti;
                re[i + j] += tr; im[i + j] += ti;
            }
    }
    for (int m = 0; m < n; m++) out[m] = re[m] * s->scale;
}
int av_tx_init(AVTXContext **ctx, av_tx_fn *fn, int type, int inv, int len, const void *scale, uint64_t flags) {
    (void)flags;
    if (type != AV_TX_FLOAT_RDFT || !inv || len < 4 || (len & (len - 1))) return AVERROR(EINVAL);
    AVTXContext *s = calloc(1, sizeof *s);
    s->n = len; s->scale = *(const float *)scale;
    s->wr = malloc(sizeof(float) * len); s->wi = malloc(sizeof(float) * len);
    s->br = malloc(sizeof(float) * len); s->bi = malloc(sizeof(float) * len);
    s->rev = malloc(sizeof(int) * len);
    int bits = av_log2((unsigned)len);
    for (int i = 0; i < len; i++) {
        double a = 2 * M_PI * i / len;
        s->wr[i] = (float)cos(a); s->wi[i] = (float)sin(a);     /* e^(+i a): the inverse */
        int r = 0; for (int b = 0; b < bits; b++) r |= ((i >> b) & 1) << (bits - 1 - b);
        s->rev[i] = r;
    }
    *ctx = s; *fn = rdft_inv;
    return 0;
}
void av_tx_uninit(AVTXContext **ctx) {
    AVTXContext *s = *ctx;
    if (!s) return;
    free(s->wr); free(s->wi); free(s->br); free(s->bi); free(s->rev); free(s);
    *ctx = NULL;
}

/* ------------------------------------------------------------------ the file */
struct bk_file {
    FILE *f;
    bk_info_t info;
    uint32_t *pos;                 /* frames + 1 offsets; bit 0 of the original: key frame */
    uint8_t *key;
    uint8_t *pkt;                  /* one frame's data, padded */
    uint32_t pkt_cap;
    int ntracks, cur;              /* cur: the frame in pic, -1 none */
    AVCodecContext v, a;
    AVCodecInternal ai;
    AVPacket apkt, pending;
    uint8_t vextra[4 + 64], aextra[4 + 64];
    AVFrame *pic, *vf, *af;
    bk_audio_fn afn; void *user;
};

int ff_decode_get_packet(AVCodecContext *avctx, AVPacket *pkt) {
    bk_file *b = avctx->opaque;
    if (!b->pending.data) return AVERROR(EAGAIN);
    *pkt = b->pending;
    b->pending.data = NULL; b->pending.size = 0;
    return 0;
}

static uint32_t rd32(FILE *f) { uint8_t q[4] = { 0 }; if (fread(q, 1, 4, f) != 4) return 0; return AV_RL32(q); }
static uint16_t rd16(FILE *f) { uint8_t q[2] = { 0 }; if (fread(q, 1, 2, f) != 2) return 0; return (uint16_t)(q[0] | q[1] << 8); }

static int open_codec(AVCodecContext *c, const FFCodec *codec) {
    c->codec = &codec->p;
    c->priv_data = calloc(1, (size_t)codec->priv_data_size);
    if (!c->priv_data) return -1;
    if (codec->init(c) < 0) { free(c->priv_data); c->priv_data = NULL; return -1; }
    return 0;
}

bk_file *bk_open(const char *path, bk_audio_fn afn, void *user) {
    FILE *f = fopen(path, "rb");
    if (!f) return NULL;
    bk_file *b = calloc(1, sizeof *b);
    b->f = f; b->afn = afn; b->user = user; b->cur = -1;
    uint32_t tag = rd32(f);
    if ((tag & 0xffffff) != 0x4b4942u /* "BIK" */) goto fail;
    uint32_t fsize = rd32(f) + 8, frames = rd32(f), maxf = rd32(f);
    rd32(f);
    b->info.w = (int)rd32(f); b->info.h = (int)rd32(f);
    b->info.fps_num = (int)rd32(f); b->info.fps_den = (int)rd32(f);
    uint32_t vflags = rd32(f);
    b->ntracks = (int)rd32(f);
    if (!frames || frames > 1000000 || maxf > fsize || !b->info.fps_num || !b->info.fps_den || b->ntracks > 256) goto fail;
    b->info.frames = (int)frames;
    if ((tag >> 24) == 'k') rd32(f);
    int arate = 0, aflags = 0;
    if (b->ntracks) {
        for (int i = 0; i < b->ntracks; i++) rd32(f);
        for (int i = 0; i < b->ntracks; i++) { int r = rd16(f), fl = rd16(f); if (!i) { arate = r; aflags = fl; } }
        for (int i = 0; i < b->ntracks; i++) rd32(f);
    }
    b->pos = calloc(frames + 1, 4); b->key = calloc(frames, 1);
    for (uint32_t i = 0; i < frames; i++) { uint32_t p = rd32(f); b->key[i] = i == 0 || (p & 1); b->pos[i] = p & ~1u; }
    b->pos[frames] = fsize;
    for (uint32_t i = 0; i < frames; i++) if (b->pos[i + 1] <= b->pos[i]) goto fail;
    b->pkt_cap = maxf + 16;
    b->pkt = calloc(1, b->pkt_cap + AV_INPUT_BUFFER_PADDING_SIZE);

    b->v.codec_tag = tag; b->v.width = b->info.w; b->v.height = b->info.h;
    b->vextra[0] = (uint8_t)vflags; b->vextra[1] = (uint8_t)(vflags >> 8); b->vextra[2] = (uint8_t)(vflags >> 16); b->vextra[3] = (uint8_t)(vflags >> 24);
    b->v.extradata = b->vextra; b->v.extradata_size = 4; b->v.opaque = b;
    if (open_codec(&b->v, &ff_bink_decoder) < 0) goto fail;
    b->pic = av_frame_alloc(); b->vf = av_frame_alloc(); b->af = av_frame_alloc();

    /* the first track's sound, when it is the RDFT kind (FFmpeg's BINK_AUD_USEDCT = 0x1000) */
    if (b->ntracks && afn && arate && !(aflags & 0x1000)) {
        b->a.sample_rate = arate;
        b->a.ch_layout.nb_channels = (aflags & 0x2000) ? 2 : 1;
        memcpy(b->aextra, &tag, 4);
        b->a.extradata = b->aextra; b->a.extradata_size = 4;
        b->a.internal = &b->ai; b->ai.in_pkt = &b->apkt; b->a.opaque = b;
        if (open_codec(&b->a, &ff_binkaudio_rdft_decoder) == 0) {
            b->info.audio_rate = arate; b->info.audio_channels = b->a.ch_layout.nb_channels;
        }
    }
    return b;
fail:
    bk_close(b);
    return NULL;
}

void bk_close(bk_file *b) {
    if (!b) return;
    if (b->v.priv_data) { ff_bink_decoder.close(&b->v); free(b->v.priv_data); }
    if (b->a.priv_data) { ff_binkaudio_rdft_decoder.close(&b->a); free(b->a.priv_data); }
    if (b->pic) av_frame_free(&b->pic);
    if (b->vf) av_frame_free(&b->vf);
    if (b->af) av_frame_free(&b->af);
    if (b->f) fclose(b->f);
    free(b->pos); free(b->key); free(b->pkt); free(b);
}

const bk_info_t *bk_info(const bk_file *b) { return &b->info; }

static int decode_one(bk_file *b, int n, int sound) {
    uint32_t size = b->pos[n + 1] - b->pos[n];
    if (size > b->pkt_cap) {
        uint8_t *p = realloc(b->pkt, size + AV_INPUT_BUFFER_PADDING_SIZE);
        if (!p) return -1;
        b->pkt = p; b->pkt_cap = size;
    }
    if (fseek(b->f, (long)b->pos[n], SEEK_SET) || fread(b->pkt, 1, size, b->f) != size) return -1;
    memset(b->pkt + size, 0, AV_INPUT_BUFFER_PADDING_SIZE);
    uint32_t at = 0;
    for (int t = 0; t < b->ntracks; t++) {
        if (at + 4 > size) return -1;
        uint32_t as = AV_RL32(b->pkt + at);
        at += 4;
        if (as > size - at) return -1;
        if (!t && as >= 4 && sound && b->a.priv_data) {
            /* the decoder reads to the end of the buffer's bits: give it its own padded copy */
            static uint8_t *abuf; static uint32_t acap;
            if (as > acap) { free(abuf); acap = as; abuf = malloc(as + AV_INPUT_BUFFER_PADDING_SIZE); }
            memcpy(abuf, b->pkt + at, as); memset(abuf + as, 0, AV_INPUT_BUFFER_PADDING_SIZE);
            b->pending.data = abuf; b->pending.size = (int)as;
            while (ff_binkaudio_rdft_decoder.cb.receive_frame(&b->a, b->af) >= 0) {
                b->afn(b->user, (const float *)b->af->data[0], b->af->nb_samples, b->info.audio_channels, b->info.audio_rate);
                av_frame_unref(b->af);
            }
            b->pending.data = NULL;
            av_packet_unref(&b->apkt);
        }
        at += as;
    }
    AVPacket vp = { b->pkt + at, (int)(size - at), n };
    int got = 0;
    av_frame_unref(b->vf);
    if (ff_bink_decoder.cb.decode(&b->v, b->vf, &got, &vp) < 0 || !got) return -1;
    av_frame_ref(b->pic, b->vf);
    av_frame_unref(b->vf);
    b->cur = n;
    return 0;
}

int bk_frame(bk_file *b, int n) {
    if (n < 0 || n >= b->info.frames) return -1;
    if (n == b->cur) return 0;
    if (n == b->cur + 1) return decode_one(b, n, 1);
    int k = n;
    while (k > 0 && !b->key[k]) k--;
    if (b->cur >= k && b->cur < n) k = b->cur + 1;       /* going on from here is nearer */
    else ff_bink_decoder.flush(&b->v);
    if (b->a.priv_data) ff_binkaudio_rdft_decoder.flush(&b->a);
    for (int i = k; i <= n; i++) if (decode_one(b, i, i == n) < 0) return -1;
    return 0;
}

/* BT.601, limited range (Bink 1 before 'k') */
void bk_copy(bk_file *b, uint8_t *dst, int pitch, int h, int x, int y, int fmt) {
    if (!b->pic->data[0] || !dst) return;
    int W = b->info.w, H = FFMIN(b->info.h, h - y);
    int full = b->v.color_range == AVCOL_RANGE_JPEG;
    for (int r = 0; r < H; r++) {
        const uint8_t *py = b->pic->data[0] + (size_t)r * b->pic->linesize[0];
        const uint8_t *pu = b->pic->data[1] + (size_t)(r >> 1) * b->pic->linesize[1];
        const uint8_t *pv = b->pic->data[2] + (size_t)(r >> 1) * b->pic->linesize[2];
        uint8_t *d = dst + (size_t)(y + r) * pitch;
        for (int c = 0; c < W; c++) {
            int Y = py[c], U = pu[c >> 1] - 128, V = pv[c >> 1] - 128;
            int yy = full ? Y * 256 : (Y - 16) * 298;
            int R = (yy + (full ? 359 : 409) * V + 128) >> 8;
            int G = (yy - (full ? 88 : 100) * U - (full ? 183 : 208) * V + 128) >> 8;
            int B = (yy + (full ? 454 : 516) * U + 128) >> 8;
            R = R < 0 ? 0 : R > 255 ? 255 : R; G = G < 0 ? 0 : G > 255 ? 255 : G; B = B < 0 ? 0 : B > 255 ? 255 : B;
            int X = x + c;
            if (fmt == 10) ((uint16_t *)d)[X] = (uint16_t)((R >> 3) << 11 | (G >> 2) << 5 | B >> 3);
            else if (fmt == 9) ((uint16_t *)d)[X] = (uint16_t)((R >> 3) << 10 | (G >> 3) << 5 | B >> 3);
            else { uint8_t *q = d + 4 * X; q[0] = (uint8_t)B; q[1] = (uint8_t)G; q[2] = (uint8_t)R; q[3] = 255; }
        }
    }
}
