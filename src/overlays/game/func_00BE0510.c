/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern s32 func_00B2A9C0(PairedContext *ctx), func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00209820(HeadingMotion *motion),
    func_00208610(HeadingMotion *motion);
extern void func_00B9E3E0(PairedContext *ctx), func_00B9E5D0(PairedContext *ctx);

void func_00BE0510(PairedContext *ctx) {
    s32 cue = func_00B2A9C0(ctx);
    PairedActor *actor;
    HeadingMotion *motion;

    func_00B2ACF0(ctx);
    func_00209820(ctx->actor->playback);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        switch (D_00CBCAD1[0]) {
        default: {
            u16 clip = ctx->actor->playback->clip;
            if (func_00B9E580(clip))
                func_00B9E3E0(ctx);
            else
                func_00B9E5D0(ctx);
        } break;
        case 0x31:
            func_00B9E5D0(ctx);
            break;
        }
    } else {
        actor = ctx->actor;
        if (actor->repeats &&
            func_00207D80(actor->playback, actor->playback->descriptor->phase2 * 2)) {
            ctx->actor->repeats--;
            motion = ctx->actor->playback;
            func_00209A00(motion, motion->clip, (u16)(motion->descriptor->phase1 * 2));
        } else if (cue && func_00207D80(ctx->actor->playback, cue)) {
            actor = ctx->actor;
            func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
            actor = ctx->actor;
            ctx->actor->targetHeading =
                func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
        }
    }
}
