/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_heading.h"

extern void func_00B2ACF0(PairedContext *ctx), func_00B89910(PairedContext *ctx);
extern s32 func_00207D10(HeadingMotion *motion), func_00BD45B0(u16 clip);
extern void func_00208610(HeadingMotion *motion);
extern void func_00BD4040(PairedContext *ctx, s32 mode), func_00BD3BA0(PairedContext *ctx, s32 type, s32 enabled);

void func_00B878F0(PairedContext *ctx)
{
    PairedActor *actor;
    u8 group;
    func_00B2ACF0(ctx);
    func_00B89910(ctx);
    if (func_00207D10(ctx->actor->playback)) {
        ctx->control->enabled = 0;
        ctx->control->ready = 0;
        ctx->control->alternate = 0xff;
        ctx->actor->actionGroup = 0;
        actor = ctx->actor;
        func_00B35E10(ctx, &actor->aimX, &actor->aimZ);
        func_00208610(ctx->actor->playback);
        group = (u8)func_00BD45B0(ctx->actor->playback->clip);
        if (group == 7)
            func_00BD4040(ctx, 1);
        else
            func_00BD4040(ctx, group);
        func_00BD3BA0(ctx, 5, 1);
        ctx->actor->field50 = 0;
        ctx->actor->action = 0x80;
    }
}
