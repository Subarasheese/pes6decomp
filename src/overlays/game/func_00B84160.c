/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

extern f32 D_00591E6C[], D_00591E74[];
extern void func_00B84790(PairedContext *ctx, u16 clip, u16 heading, u8 mirrored, s32 scale, f32 frame);

extern f32 D_00591BEC[];
extern f32 D_00CBCCB0[];  /* The Z row of D_00CBCC70 at offset 0x40. */
extern u16 func_009B34C0(f32 x, f32 z, f32 targetX, f32 targetZ);
extern f32 func_001CD9E0(f32 squaredDistance);

void func_00B84160(PairedContext *ctx, u16 heading, s32 sampleFrame, s32 index, s32 offset, s32 frames) {
    PairedPlayback *playback = ctx->actor->playback;
    f32 rate = playback->rate;
    f32 dx, dz;
    const f32 *targetZ;
    s32 distance;

    if (frames <= 0)
        frames = 1;
    func_00B84790(ctx, playback->clip, heading, playback->mirrored, 1, (f32)sampleFrame);
    targetZ = &D_00CBCCB0[index];
    ctx->actor->previousHeading = func_009B34C0(D_00591E6C[0], D_00591E74[0],
                                                D_00CBCC70.sampleX[index], *targetZ);
    dx = D_00591E6C[0] - D_00CBCC70.sampleX[index];
    dz = D_00591E74[0] - *targetZ;
    distance = (s32)func_001CD9E0(dx * dx + dz * dz);
    if (!frames) {
        ctx->actor->speed = 0;
    } else if (offset < 0) {
        ctx->actor->speed = (s32)(D_00591BEC[0] * (f32)(distance - offset) / (f32)(index + 1));
    } else if (distance < offset) {
        ctx->actor->speed = 0;
    } else {
        distance -= offset;
        ctx->actor->speed = (s32)((f32)distance * D_00591BEC[0] / (f32)frames);
    }
    ctx->actor->motionSpeed = (s32)((f32)ctx->actor->speed * rate);
}
