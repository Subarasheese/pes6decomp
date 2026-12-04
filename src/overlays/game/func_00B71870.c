/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern void func_00208610(HeadingMotion *motion);
extern void func_00B707D0(PairedContext *ctx);

void func_00B71870(PairedContext *ctx) {
    s32 before = ctx->actor->speed;
    ClipTransitionActor *current;
    u8 command;
    func_00B2ACF0(&ctx->clipActor);
    limit_step(&ctx->actor->speed, before);
    current = ctx->clipActor;
    if (current->repeats > 0 &&
        func_00207D80(current->playback, current->playback->descriptor->phase2 * 2 - 1)) {
        rewind_repeated_clip(&ctx->clipActor, 1);
        return;
    }
    command = ctx->control->command;
    if (command != 0x19 && command != 0x1a && command != 0x1b && command != 0x1d &&
        command != 0x25 && func_00207D10(ctx->actor->playback)) {
        func_00208610(ctx->actor->playback);
        func_00207390(ctx->actor->playback, 8);
        func_00B707D0(ctx);
    }
}
