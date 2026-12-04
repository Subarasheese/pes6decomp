/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00B54730(PairedContext *ctx) {
    mirrorClipToTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0x4:
        func_002075B0(ctx->actor->playback, 0x417, 0, 8);
        break;
    case 0x5:
        func_002075B0(ctx->actor->playback, 0x418, 0, 8);
        break;
    case 0x7:
        playActionClipPair(&ctx->clipActor, 0x420, 0x41f);
        break;
    case 0x12:
        func_002075B0(ctx->actor->playback, 0x440, 0, 8);
        break;
    case 0x30:
        func_002075B0(ctx->actor->playback, 0x40f, 0, 8);
        break;
    case 0x39:
        playActionClipPair(&ctx->clipActor, 0x45e, 0x460);
        break;
    case 0x3a:
        playActionClipPair(&ctx->clipActor, 0x45f, 0x461);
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
