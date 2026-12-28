/* The game's film codecs (Indeo Video 5 and Cinepak) from FFmpeg's libavcodec, one picture at a time.
 * Output: 5-6-5 pixels, top row first. Built by build.sh; FFmpeg is LGPL 2.1 or later. */
#include <libavcodec/avcodec.h>
#include <libavutil/mem.h>
#include <stdlib.h>
#undef clock
#include <string.h>

static AVCodecContext *ctx;
static AVFrame *frame;
static AVPacket *pkt;
static uint8_t *input;
static int input_size;
static uint16_t *out;

__attribute__((export_name("film_open"))) int film_open(int indeo, int w, int h) {
    avcodec_free_context(&ctx);
    const AVCodec *c = avcodec_find_decoder(indeo ? AV_CODEC_ID_INDEO5 : AV_CODEC_ID_CINEPAK);
    ctx = avcodec_alloc_context3(c);
    ctx->width = w; ctx->height = h; ctx->bits_per_coded_sample = 24;
    ctx->thread_count = 1;
    if (!frame) { frame = av_frame_alloc(); pkt = av_packet_alloc(); }
    free(out);
    out = calloc(w * h, 2);
    return avcodec_open2(ctx, c, NULL);
}
__attribute__((export_name("film_input"))) uint8_t *film_input(int n) {
    if (n + AV_INPUT_BUFFER_PADDING_SIZE > input_size) { free(input); input = malloc(input_size = n + AV_INPUT_BUFFER_PADDING_SIZE); }
    memset(input + n, 0, AV_INPUT_BUFFER_PADDING_SIZE);
    return input;
}
static inline int clip(int v) { return v < 0 ? 0 : v > 255 ? 255 : v; }
static inline uint16_t px(int r, int g, int b) { return (r >> 3) << 11 | (g >> 2) << 5 | b >> 3; }
/* Decodes n bytes at film_input(); returns the picture's address, or 0 when the packet holds none. */
__attribute__((export_name("film_decode"))) uint16_t *film_decode(int n, int key) {
    pkt->data = input; pkt->size = n; pkt->flags = key ? AV_PKT_FLAG_KEY : 0;
    if (avcodec_send_packet(ctx, pkt) < 0 || avcodec_receive_frame(ctx, frame) < 0) return 0;
    int w = frame->width, h = frame->height;
    if (frame->format == AV_PIX_FMT_RGB24) {
        for (int y = 0; y < h; y++) {
            const uint8_t *s = frame->data[0] + y * frame->linesize[0];
            for (int x = 0; x < w; x++, s += 3) out[y * w + x] = px(s[0], s[1], s[2]);
        }
    } else {                                    /* AV_PIX_FMT_YUV410P: one colour sample per 4x4 pixels, ITU-R 601 */
        for (int y = 0; y < h; y++) {
            const uint8_t *Y = frame->data[0] + y * frame->linesize[0];
            const uint8_t *U = frame->data[1] + (y >> 2) * frame->linesize[1], *V = frame->data[2] + (y >> 2) * frame->linesize[2];
            for (int x = 0; x < w; x++) {
                int l = (Y[x] - 16) * 76309, u = U[x >> 2] - 128, v = V[x >> 2] - 128;
                out[y * w + x] = px(clip((l + 104597 * v + 32768) >> 16), clip((l - 25675 * u - 53279 * v + 32768) >> 16), clip((l + 132201 * u + 32768) >> 16));
            }
        }
    }
    av_frame_unref(frame);
    return out;
}
long long clock(void) { return 0; }             /* only libavutil's random seed asks for it, which nothing here uses */
