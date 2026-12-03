/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(4)
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

extern u8 D_00591F24[];

void func_00B65660(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    s32 delta = actor->heading - actor->targetHeading;
    if (delta)
        actor->playback->mirrored = ((delta + 0x10000) & 0xffff) <= 0x8000;
    switch (ctx->control->command) {
    case 4:
        func_002075B0(ctx->actor->playback, 0x417, 0, 8);
        break;
    case 5:
        func_002075B0(ctx->actor->playback, 0x418, 0, 8);
        break;
    case 8:
        func_002075B0(ctx->actor->playback, 0x41E, 0, 8);
        break;
    case 9:
        playHeadingFollowup(&ctx->clipActor, 0x420, 0x41F);
        break;
    case 0x12:
        func_002075B0(ctx->actor->playback, 0x42E, 0, 8);
        break;
    case 0x14:
        func_002075B0(ctx->actor->playback, 0x439, 0, 8);
        break;
    case 0x19:
        func_002075B0(ctx->actor->playback, 0x440, 0, 8);
        break;
    case 0x33:
        func_002075B0(ctx->actor->playback, 0x40F, 0, 8);
        break;
    case 0x35:
        playHeadingFollowup(&ctx->clipActor, 0x45E, 0x460);
        break;
    case 0x36:
        playHeadingFollowup(&ctx->clipActor, 0x45F, 0x461);
        break;
    }
    switch (D_00591F24[0]) {
    case 2:
    case 6:
    case 3:
    case 5:
        switch (ctx->control->command) {
        case 9:
        case 0x35:
        case 0x36:
            ctx->clipActor->state = 0x12;
            break;
        default:
            ctx->clipActor->state = 0x11;
            break;
        }
        break;
    default:
        ++ctx->clipActor->state;
        break;
    }
}
