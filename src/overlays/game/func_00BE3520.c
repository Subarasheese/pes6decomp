/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern s32 D_00CBCB1C[];
extern s32 func_00B2A9C0(PairedContext *ctx), func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00208610(HeadingMotion *motion);
extern void func_00B9E5D0(PairedContext *ctx), func_00BA9800(s32 mode, PairedContext *ctx);
extern void func_002562B0(s32 value);

void func_00BE3520(PairedContext *ctx)
{
    s32 cue = func_00B2A9C0(ctx);
    func_00B2ACF0(ctx);
    if (ctx->actor->playback->frame < 400.0f)
        func_00BA9800(D_00CBCB1C[0], ctx);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    } else if (cue && func_00207D80(ctx->actor->playback, cue)) {
        PairedActor *actor = ctx->actor;
        func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
        actor = ctx->actor;
        ctx->actor->targetHeading = func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
    } else if (func_00207D80(ctx->actor->playback, 300)) {
        ctx->actor->actionGroup = 0;
    } else if (func_00207D80(ctx->actor->playback, 190)) {
        func_002562B0(10);
    }
}
