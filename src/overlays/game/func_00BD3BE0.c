/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"

extern s32 func_00BD45B0(u16 clip);
extern u16 func_00BD4780(s32 group);

void func_00BD3BE0(PairedContext *ctx, s32 requested) {
    PairedActor *actor;
    PairedControl *control;
    s32 group;
    u16 clip;

    actor = ctx->actor;
    control = ctx->control;
    group = (u8)requested;
    clip = actor->playback->clip;

    if (control->movementGroup != group) {
        switch (control->mode12) {
        case 1:
        case 2:
            control->nextMovementGroup = requested;
            break;
        default:
            actor->movementTicks = 0;
            ctx->control->movementGroup = (s8)requested;
            ctx->control->movementClip = func_00BD4780(requested);
            ctx->control->nextMovementGroup = 7;
            ctx->control->countdown = 0;
            ctx->control->flag0e = 0;
            break;
        }
    } else {
        control->nextMovementGroup = 7;
    }
    if (group == 1 && ctx->control->movementClip != clip && (u8)func_00BD45B0(clip) == 1)
        ctx->control->movementClip = clip;
}
