/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_ensemble.h"
#include "pes6/set_piece_partner_position.h"
#include "pes6/set_piece_heading.h"

extern f32 D_00CBCCB0[], D_00591E6C[], D_00591E74[];
extern void func_00B84790(PairedContext *ctx, s32 clip, s32 heading, s32 mirrored, s32 mode,
                          f32 frame);
extern void func_00209820(void *playback), func_00208610(HeadingMotion *playback);
extern s32 func_00207D10(HeadingMotion *playback);
extern u16 func_009B34C0(f32 x, f32 z, f32 targetX, f32 targetZ);

void func_00BDA490(PairedContext *ctx) {
    if (ctx->actor->id != D_00CBD55C[0]) {
        s32 frame = (s32)ctx->actor->playback->frame;
        s32 slot = ensemblePartnerSlot(ctx);
        D_00CBCD8C[0] = slot;
        if (frame < (s32)D_00CBCD70[slot]) {
            PairedActor *actor = ctx->actor;
            s32 interval = (s32)(5.0f * actor->playback->rate);
            if (interval && frame % interval == 0) {
                func_00B84790(ctx, actor->playback->clip, actor->heading, actor->playback->mirrored,
                              1, 0.0f);
                ctx->control->movementHeading = func_009B34C0(
                    D_00591E6C[0], D_00591E74[0], D_00CBCC70.sampleX[slot], D_00CBCCB0[slot]);
            }
        }
    }
    func_00B2ACF0(ctx);
    func_00209820(ctx->actor->playback);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B35E10(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
        func_00BD4040(ctx, 2);
        func_00BD3BA0(ctx, 5, 1);
        ctx->actor->action = 128;
        ctx->control->alternate = 255;
    }
}
