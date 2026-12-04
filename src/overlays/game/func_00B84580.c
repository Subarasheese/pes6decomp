/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

extern f32 D_00591E6C[], D_00591E70[], D_00591E74[], D_00CBCC90[], D_00CBCCB0[];
extern void func_00B2A6E0(PairedContext *ctx, f32 outXZ[2], u16 *outHeading, u32 endFrame);
extern void func_00B84790(PairedContext *ctx, u16 clip, u16 heading, u8 mirrored, s32 mode,
                          f32 frame);

void func_00B84580(PairedContext *ctx, s32 slot, s32 frame) {
    f32 point[2];
    u16 heading;
    f32 savedX = ctx->actor->x;
    u16 savedHeading = ctx->actor->heading;
    f32 savedZ = ctx->actor->z;
    PairedActor *actor;

    func_00B2A6E0(ctx, point, &heading, frame);
    ctx->actor->x = point[0];
    ctx->actor->z = point[1];
    ctx->actor->heading = heading;
    actor = ctx->actor;
    func_00B84790(ctx, actor->playback->clip, actor->heading, actor->playback->mirrored, 1,
                  (f32)(slot * 2));
    D_00CBCC70.sampleX[slot] = D_00591E6C[0];
    D_00CBCC90[slot] = D_00591E70[0];
    D_00CBCCB0[slot] = D_00591E74[0];
    ctx->actor->x = savedX;
    ctx->actor->z = savedZ;
    ctx->actor->heading = savedHeading;
}
