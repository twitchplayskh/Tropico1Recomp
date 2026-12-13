/* The few pieces of FFmpeg's libavutil / libavcodec that bink.c, binkdsp.c and binkaudio.c
 * (copied unchanged from FFmpeg 7.1) use, so they build on their own. Written for the Tropico
 * recomp's port runtime; same licence as the FFmpeg files (LGPL 2.1 or later, COPYING.LGPLv2.1).
 * Every FFmpeg header those files include is a one-line file in this folder that includes
 * this one. */
#ifndef FFCOMPAT_H
#define FFCOMPAT_H
#include <stdint.h>
#include <stddef.h>
#include <stdlib.h>
#include <string.h>
#include <limits.h>
#include <math.h>
#include <errno.h>

#define av_cold
#define av_always_inline inline __attribute__((always_inline))
#define av_unused __attribute__((unused))
#define av_assert0(c) do { if (!(c)) abort(); } while (0)
#define emms_c() ((void)0)

#define FFMIN(a, b) ((a) > (b) ? (b) : (a))
#define FFMAX(a, b) ((a) > (b) ? (a) : (b))
#define FFSWAP(t, a, b) do { t SWAP_tmp = b; b = a; a = SWAP_tmp; } while (0)
#define FFALIGN(x, a) (((x) + (a) - 1) & ~((a) - 1))
#define FFABS(a) ((a) >= 0 ? (a) : (-(a)))
#define AV_RL32(p) ((uint32_t)((const uint8_t *)(p))[0] | (uint32_t)((const uint8_t *)(p))[1] << 8 | \
                    (uint32_t)((const uint8_t *)(p))[2] << 16 | (uint32_t)((const uint8_t *)(p))[3] << 24)
static inline int av_log2(unsigned v) { return v ? 31 - __builtin_clz(v) : 0; }
static inline float av_int2float(uint32_t i) { union { uint32_t i; float f; } u = { i }; return u.f; }

#define AVERROR(e) (-(e))
#define AVERROR_INVALIDDATA (-0x41444e49)
#define AVERROR_EOF (-0x5fb9b0bb)
#define AV_LOG_ERROR 16
#define AV_LOG_WARNING 24
void ffc_log(int level, const char *fmt, ...);
#define av_log(ctx, level, ...) ffc_log(level, __VA_ARGS__)

/* memory */
static inline void *av_malloc(size_t n) { return malloc(n ? n : 1); }
static inline void *av_mallocz(size_t n) { return calloc(1, n ? n : 1); }
static inline void *av_calloc(size_t n, size_t s) { return calloc(n ? n : 1, s ? s : 1); }
static inline void av_free(void *p) { free(p); }
static inline void av_freep(void *pp) { void **p = (void **)pp; free(*p); *p = NULL; }
#define DECLARE_ALIGNED(n, t, v) t __attribute__((aligned(n))) v
#define LOCAL_ALIGNED_16(t, v, ...) t __attribute__((aligned(16))) v __VA_ARGS__
#define LOCAL_ALIGNED_32(t, v, ...) t __attribute__((aligned(32))) v __VA_ARGS__

/* one-time init: only one thread decodes */
typedef int AVOnce;
#define AV_ONCE_INIT 0
static inline int ff_thread_once(AVOnce *o, void (*f)(void)) { if (!*o) { *o = 1; f(); } return 0; }

/* ---- packets, frames, codec context */
#define AV_INPUT_BUFFER_PADDING_SIZE 64
#define AV_NOPTS_VALUE ((int64_t)UINT64_C(0x8000000000000000))
typedef struct AVPacket { uint8_t *data; int size; int64_t pts; } AVPacket;
static inline void av_packet_unref(AVPacket *p) { p->data = NULL; p->size = 0; }

typedef struct ffc_buf { int refs; uint8_t *mem; } ffc_buf;
typedef struct AVFrame {
    uint8_t *data[8];
    int linesize[8];
    uint8_t **extended_data;
    int nb_samples;
    int64_t pts;
    ffc_buf *buf;
} AVFrame;
AVFrame *av_frame_alloc(void);
void av_frame_unref(AVFrame *f);
void av_frame_free(AVFrame **f);
int av_frame_ref(AVFrame *dst, const AVFrame *src);
int av_frame_replace(AVFrame *dst, const AVFrame *src);

enum AVMediaType { AVMEDIA_TYPE_VIDEO, AVMEDIA_TYPE_AUDIO };
enum AVCodecID { AV_CODEC_ID_BINKVIDEO = 1, AV_CODEC_ID_BINKAUDIO_RDFT, AV_CODEC_ID_BINKAUDIO_DCT };
enum { AV_PIX_FMT_YUV420P, AV_PIX_FMT_YUVA420P };
enum { AVCOL_RANGE_MPEG = 1, AVCOL_RANGE_JPEG = 2 };
enum { AV_SAMPLE_FMT_FLT = 3, AV_SAMPLE_FMT_FLTP = 8 };
#define AV_CODEC_CAP_DR1 2
#define AV_GET_BUFFER_FLAG_REF 1
#define FF_CODEC_CAP_INIT_CLEANUP 2

typedef struct AVChannelLayout { int order, nb_channels; uint64_t mask; } AVChannelLayout;
static inline void av_channel_layout_uninit(AVChannelLayout *l) { (void)l; }
static inline void av_channel_layout_default(AVChannelLayout *l, int n) { l->nb_channels = n; }

typedef struct AVCodec { const char *name, *long_name; enum AVMediaType type; enum AVCodecID id; int capabilities; } AVCodec;
typedef struct AVCodecInternal { AVPacket *in_pkt; } AVCodecInternal;
typedef struct AVCodecContext {
    const AVCodec *codec;
    void *priv_data;
    AVCodecInternal *internal;
    uint32_t codec_tag;
    uint8_t *extradata;
    int extradata_size;
    int width, height, flags, pix_fmt, color_range;
    int sample_rate, sample_fmt;
    AVChannelLayout ch_layout;
    void *opaque;                      /* bink_glue.c */
} AVCodecContext;

typedef struct FFCodec {
    AVCodec p;
    int priv_data_size, caps_internal;
    int (*init)(AVCodecContext *);
    int (*close)(AVCodecContext *);
    void (*flush)(AVCodecContext *);
    struct {
        int (*decode)(AVCodecContext *, AVFrame *, int *, AVPacket *);
        int (*receive_frame)(AVCodecContext *, AVFrame *);
    } cb;
} FFCodec;
#define CODEC_LONG_NAME(s) .p.long_name = (s)
#define FF_CODEC_DECODE_CB(f) .cb.decode = (f)
#define FF_CODEC_RECEIVE_FRAME_CB(f) .cb.receive_frame = (f)

int ff_get_buffer(AVCodecContext *avctx, AVFrame *frame, int flags);
int ff_reget_buffer(AVCodecContext *avctx, AVFrame *frame, int flags);
int ff_decode_get_packet(AVCodecContext *avctx, AVPacket *pkt);
static inline int av_image_check_size(unsigned w, unsigned h, int log_offset, void *ctx) {
    (void)log_offset; (void)ctx; return w && h && w < 8192 && h < 8192 ? 0 : AVERROR(EINVAL);
}

/* ---- bit reader, little-endian (Bink's): the first bit read is bit 0 of the first byte.
 * Buffers carry AV_INPUT_BUFFER_PADDING_SIZE zero bytes after the data. */
typedef struct GetBitContext { const uint8_t *buffer; int index, size_in_bits, size_in_bits_plus8; } GetBitContext;
static inline uint64_t ffc_rl64(const uint8_t *p) { uint64_t v; memcpy(&v, p, 8); return v; }
static inline int init_get_bits(GetBitContext *s, const uint8_t *buf, int bits) {
    if (bits < 0 || !buf) { bits = 0; }
    s->buffer = buf; s->index = 0; s->size_in_bits = bits; s->size_in_bits_plus8 = bits + 8;
    return 0;
}
static inline int init_get_bits8(GetBitContext *s, const uint8_t *buf, int bytes) {
    if (bytes < 0 || bytes > INT_MAX / 8) return AVERROR_INVALIDDATA;
    return init_get_bits(s, buf, bytes * 8);
}
static inline unsigned show_bits(const GetBitContext *s, int n) {
    if (!n) return 0;
    uint64_t v = ffc_rl64(s->buffer + (s->index >> 3)) >> (s->index & 7);
    return (unsigned)(v & ((n >= 32) ? 0xffffffffu : ((1u << n) - 1)));
}
static inline void skip_bits_long(GetBitContext *s, int n) {
    int i = s->index + n;
    s->index = i < 0 ? 0 : FFMIN(s->size_in_bits_plus8, i);
}
#define skip_bits skip_bits_long
static inline unsigned get_bits(GetBitContext *s, int n) { unsigned v = show_bits(s, n); skip_bits_long(s, n); return v; }
static inline unsigned get_bits_long(GetBitContext *s, int n) { return get_bits(s, n); }
static inline unsigned get_bits1(GetBitContext *s) { return get_bits(s, 1); }
static inline int get_bits_count(const GetBitContext *s) { return s->index; }
static inline int get_bits_left(const GetBitContext *s) { return s->size_in_bits - s->index; }

/* ---- VLC: one lookup table of 1 << nb_bits entries (Bink's trees are short) */
typedef struct VLCElem { int16_t sym, len; } VLCElem;
typedef struct VLC { int bits; VLCElem *table; int table_size, table_allocated; } VLC;
#define VLC_INIT_USE_STATIC 1
#define VLC_INIT_LE 8
static inline void vlc_init(VLC *v, int nb_bits, int nb_codes, const uint8_t *lens, int lw, int ls,
                            const uint8_t *codes, int cw, int cs, int flags) {
    (void)lw; (void)ls; (void)cw; (void)cs; (void)flags;
    v->bits = nb_bits; v->table_size = 1 << nb_bits;
    for (int s = 0; s < nb_codes; s++) {
        int len = lens[s];
        if (!len || len > nb_bits) continue;
        for (int f = 0; f < 1 << (nb_bits - len); f++) {
            VLCElem *e = &v->table[codes[s] | f << len];
            e->sym = (int16_t)s; e->len = (int16_t)len;
        }
    }
}
static inline int get_vlc2(GetBitContext *s, const VLCElem *table, int bits, int max_depth) {
    (void)max_depth;
    const VLCElem *e = &table[show_bits(s, bits)];
    skip_bits_long(s, e->len);
    return e->sym;
}

/* ---- DSP the decoders take from elsewhere in FFmpeg (plain C versions) */
typedef void (*op_pixels_func)(uint8_t *block, const uint8_t *pixels, ptrdiff_t line_size, int h);
typedef struct HpelDSPContext { op_pixels_func put_pixels_tab[4][4]; } HpelDSPContext;
void ff_hpeldsp_init(HpelDSPContext *c, int flags);
typedef struct BlockDSPContext {
    void (*clear_block)(int16_t *block);
    void (*fill_block_tab[2])(uint8_t *block, uint8_t value, ptrdiff_t line_size, int h);
} BlockDSPContext;
void ff_blockdsp_init(BlockDSPContext *c);

/* ---- lavu/tx: the inverse real DFT binkaudio.c asks for (and the DCT it never uses here) */
typedef struct AVTXContext AVTXContext;
typedef void (*av_tx_fn)(AVTXContext *s, void *out, void *in, ptrdiff_t stride);
typedef struct AVComplexFloat { float re, im; } AVComplexFloat;
enum { AV_TX_FLOAT_RDFT = 6, AV_TX_FLOAT_DCT = 9 };
int av_tx_init(AVTXContext **ctx, av_tx_fn *fn, int type, int inv, int len, const void *scale, uint64_t flags);
void av_tx_uninit(AVTXContext **ctx);

#define CONFIG_BINKAUDIO_RDFT_DECODER 1
#define CONFIG_BINKAUDIO_DCT_DECODER 0
extern const uint16_t ff_wma_critical_freqs[25];

#endif
