/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern s32 func_00207D10(HeadingMotion *motion), func_00C37850(s32 pattern);
extern void func_00B2ACF0(PairedContext *ctx), func_00208610(HeadingMotion *motion);
extern void func_00C37900(s32 pattern), func_00BD4040(PairedContext *ctx, s32 mode);
extern void func_00BD3BA0(PairedContext *ctx, s32 type, s32 enabled), func_00B9E5D0(PairedContext *ctx);

void func_00B8AB80(PairedContext *ctx)
{
    s32 pattern;
    func_00B2ACF0(ctx);
    if (func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        ctx->actor->actionGroup = 0;
        pattern = ctx->control->patternId;
        if (pattern && ctx->actor->id == func_00C37850(pattern)) {
            func_00C37900(ctx->control->patternId);
            func_00BD4040(ctx, 2);
            func_00B9E5D0(ctx);
        } else {
            PairedActor *actor = ctx->actor;
            func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
            func_00BD4040(ctx, 2);
            func_00BD3BA0(ctx, 5, 1);
            ctx->actor->action = 0x80;
            ctx->control->alternate = 0xff;
        }
    }
}
