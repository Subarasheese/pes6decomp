/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_opening.h"
#include "pes6/set_piece_heading.h"

extern s32 func_00B2A9C0(PairedContext *ctx), func_00207D10(HeadingMotion *motion);
extern void func_00B2ACF0(PairedContext *ctx), func_00208610(HeadingMotion *motion);
extern void func_00B9E5D0(PairedContext *ctx);

void func_00BE77B0(PairedContext *ctx)
{
    s32 cue = func_00B2A9C0(ctx);
    func_00B2ACF0(ctx);
    if (!func_00207D10(ctx->actor->playback)) {
        if (func_00207D80(ctx->actor->playback, 198)) {
            if (D_00CBCD81[0] == 1) {
                ctx->actor->actionGroup = 0xff;
                func_00209A00(ctx->actor->playback, 0x59b, 0);
                func_00B846A0(ctx);
                ctx->actor->action = 0x60;
            }
        } else if (cue && func_00207D80(ctx->actor->playback, cue)) {
            PairedActor *actor = ctx->actor;
            func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
            actor = ctx->actor;
            ctx->actor->targetHeading = func_009B3480((struct Pes6MatchPlayer *)actor, actor->aimX, actor->aimZ);
        }
    } else {
        PairedActor *actor = ctx->actor;
        u16 heading = actor->targetHeading;
        actor->heading = heading;
        ctx->actor->previousHeading = heading;
        func_00208610(ctx->actor->playback);
        func_00B9E5D0(ctx);
    }
}
