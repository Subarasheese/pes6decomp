/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_running_action.h"
#include "pes6/target_heading.h"

extern u16 func_009B30B0(u16 first, u16 second);
extern s32 func_00A0C770(Pes6MatchPlayer *player, s32 mask);
extern void func_00207780(HeadingMotion *motion, u16 clip, u32 frame, s32 ticks);

void func_00B53660(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    if ((u16)actor->action != 0xe && actor->playback->clip != 0x3fb &&
        actor->speed >= 0x900 && func_009B30B0(actor->heading, actor->previousHeading) < 0x21 &&
        func_00A0C770(ctx->matchPlayer, 0x200)) {
        ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, 0.0f, 0.0f);
        ctx->control->command = 0x1d;
        applyRunningCommand(ctx);
        return;
    }
    if ((u16)ctx->actor->action != 0xe && func_00A0C770(ctx->matchPlayer, 0x100)) {
        actor = ctx->actor;
        if (actor->playback->clip != 0x3fb) {
            actor->speed = 0;
            ctx->actor->movementTicks = 0;
            ctx->control->reserved40 = 0;
            func_00207780(ctx->actor->playback, 0x1bf, 0, 6);
            ctx->actor->targetHeading = func_009B3480(ctx->matchPlayer, 0.0f, 0.0f);
            ctx->actor->action = 0xe;
        } else {
            actor->speed = 0;
        }
    }
}
