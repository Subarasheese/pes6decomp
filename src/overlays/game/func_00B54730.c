/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00B54730(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    s32 delta = actor->heading - actor->targetHeading;
    if (delta)
        actor->playback->mirrored = ((delta + 0x10000) & 0xffff) <= 0x8000;
    switch (ctx->control->command) {
    case 0x4:
        func_002075B0(ctx->actor->playback, 0x417, 0, 8);
        break;
    case 0x5:
        func_002075B0(ctx->actor->playback, 0x418, 0, 8);
        break;
    case 0x7:
        if (func_00B67DA0(&ctx->clipActor))
            func_002075B0(ctx->actor->playback, 0x420, 0, 8);
        else
            func_002075B0(ctx->actor->playback, 0x41f, 0, 8);
        break;
    case 0x12:
        func_002075B0(ctx->actor->playback, 0x440, 0, 8);
        break;
    case 0x30:
        func_002075B0(ctx->actor->playback, 0x40f, 0, 8);
        break;
    case 0x39:
        if (func_00B67DA0(&ctx->clipActor))
            func_002075B0(ctx->actor->playback, 0x45e, 0, 8);
        else
            func_002075B0(ctx->actor->playback, 0x460, 0, 8);
        break;
    case 0x3a:
        if (func_00B67DA0(&ctx->clipActor))
            func_002075B0(ctx->actor->playback, 0x45f, 0, 8);
        else
            func_002075B0(ctx->actor->playback, 0x461, 0, 8);
        break;
    }
    switch (ctx->control->command) {
    case 0x39:
    case 0x3a:
    case 7:
        ctx->actor->action = 0x13;
        break;
    default:
        ctx->actor->action = 0x12;
        break;
    }
}
