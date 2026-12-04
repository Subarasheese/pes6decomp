/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

struct Pes6MatchPlayer;
extern f32 D_00591E6C[], D_00591E74[], D_00591BEC[];
extern f32 func_001CD9E0(f32 squaredDistance);
extern void func_00B84790(PairedContext *, u16 clip, u16 heading, u8 mirrored, s32 mode, f32 offset);
extern void func_00B2ACF0(PairedContext *), func_00209830(PairedPlayback *);
extern u16 func_009B34C0(f32 x, f32 z, f32 targetX, f32 targetZ);
extern void func_009B37F0(struct Pes6MatchPlayer *);

void func_00B84330(PairedContext *ctx, s32 leadId, u16 heading, s32 sampleFrame, u16 cue, s32 index) {
    PairedContext *lead = func_00B2A420((u8)leadId);
    PairedActor *actor = ctx->actor;
    u32 frameWeight;
    f32 dx, dz;
    f32 distance;
    u16 scale;
    HeadingDescriptor *descriptor;

    func_00B84790(ctx, actor->playback->clip, heading, actor->playback->mirrored, 1, (f32)(u32)sampleFrame);
    frameWeight = func_00B2ABD0(ctx, ctx->actor->playback->clip, (u16)cue);
    if (!frameWeight)
        frameWeight = 1;
    dx = D_00591E6C[0] - D_00CBCC70.sampleX[index];
    dz = D_00591E74[0] - D_00CBCC70.sampleZ[index];
    distance = (s32)func_001CD9E0(dx * dx + dz * dz);
    actor = ctx->actor;
    descriptor = actor->playback->descriptor;
    scale = animationWeightLimit(descriptor);
    actor->motionSpeed = (s32)((f32)scale * (distance * D_00591BEC[0]) / (f32)frameWeight);
    ctx->control->movementHeading = func_009B34C0(D_00591E6C[0], D_00591E74[0],
                                                 D_00CBCC70.sampleX[index], D_00CBCC70.sampleZ[index]);
    func_00B2ACF0(ctx);
    if (lead->actor->id > ctx->actor->id) {
        func_009B37F0((struct Pes6MatchPlayer *)ctx->actor);
        func_00209830(ctx->actor->playback);
        func_00B2ACF0(ctx);
    }
}
