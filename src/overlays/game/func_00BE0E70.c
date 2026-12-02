/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern s32 func_00B2A9C0(PairedContext *ctx), func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00209820(HeadingMotion *motion);
extern void func_00208610(HeadingMotion *motion);
extern void func_00BD4040(PairedContext *ctx, u8 group), func_00BD3BA0(PairedContext *ctx, s32 group, s32 mode);
extern s32 func_00B9E580(u16 clip), func_00B9E2B0(PairedContext *ctx);
extern void func_00B9E3E0(PairedContext *ctx), func_00B9E5D0(PairedContext *ctx);

void func_00BE0E70(PairedContext *ctx)
{
    s32 cue = func_00B2A9C0(ctx);
    func_00B2ACF0(ctx);
    func_00209820(ctx->actor->playback);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        switch (D_00CBCAD1[0]) {
        case 0x2f:
            D_00CBCAD1[0] = 0x30;
            func_00BD3BE0(ctx, 3);
            ctx->actor->action = 0x57;
            break;
        case 0x44:
            func_00BD4040(ctx, 3);
            func_00BD3BA0(ctx, 5, 1);
            ctx->control->countdown = 0x542;
            D_00CBCAD1[0] = 0x28;
            ctx->actor->action = 0x5b;
            break;
        default:
            if (cue) {
                if (func_00B9E580(ctx->actor->playback->clip))
                    func_00B9E3E0(ctx);
                else
                    func_00B9E5D0(ctx);
            } else {
                func_00B9E2B0(ctx);
            }
            break;
        }
    } else if (ctx->actor->repeats && func_00207D80(ctx->actor->playback,
                          ctx->actor->playback->descriptor->phase2 * 2)) {
        HeadingMotion *motion;
        --ctx->actor->repeats;
        motion = ctx->actor->playback;
        func_00209A00(motion, motion->clip, (u16)(motion->descriptor->phase1 * 2));
    } else if (cue && func_00207D80(ctx->actor->playback, cue)) {
        func_00B35E10(ctx, &ctx->actor->aimX, &ctx->actor->aimZ);
        ctx->actor->targetHeading = func_009B3480((struct Pes6MatchPlayer *)ctx->actor,
                                                 ctx->actor->aimX, ctx->actor->aimZ);
    }
}
