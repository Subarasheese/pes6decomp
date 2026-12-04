/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_rotation.h"

extern f32 D_00591E6C[], D_00591E70[], D_00591E74[];
extern void func_00B84790(PairedContext *ctx, u16 clip, u16 heading, u8 mirrored, s32 scale, f32 frame);

void func_00B846A0(PairedContext *ctx) {
    s32 index;

    for (index = 0; index < D_00CBCC70.sampleCount; ++index) {
        PairedActor *player = ctx->actor;
        PairedPlayback *playback = player->playback;
        func_00B84790(ctx, playback->clip, player->heading, playback->mirrored, 0,
                      (f32)(u32)(index * 2));
        D_00CBCC70.sampleX[index] = D_00591E6C[0];
        D_00CBCC70.sampleY[index] = D_00591E70[0];
        D_00CBCC70.sampleZ[index] = D_00591E74[0];
    }
}
