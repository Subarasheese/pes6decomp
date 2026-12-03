/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00BB8EE0(PairedContext *ctx) {
    mirrorClipToTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0x0:
        func_002075B0(ctx->actor->playback, 0x417, 0, 8);
        break;
    case 0x1:
        func_002075B0(ctx->actor->playback, 0x418, 0, 8);
        break;
    case 0x5:
        func_002075B0(ctx->actor->playback, 0x41e, 0, 8);
        break;
    case 0x6:
        playActionClipPair(&ctx->clipActor, 0x420, 0x41f);
        break;
    case 0x10:
        func_002075B0(ctx->actor->playback, 0x42e, 0, 8);
        break;
    case 0x13:
        playActionClipPair(&ctx->clipActor, 0x496, 0x497);
        break;
    case 0x17:
        func_002075B0(ctx->actor->playback, 0x439, 0, 8);
        break;
    case 0x1e:
        func_002075B0(ctx->actor->playback, 0x440, 0, 8);
        break;
    case 0x30:
        playActionClipPair(&ctx->clipActor, 0x45e, 0x460);
        break;
    case 0x31:
        playActionClipPair(&ctx->clipActor, 0x45f, 0x461);
        break;
    }
    switch (ctx->control->command) {
    case 0x6:
    case 0x13:
    case 0x30:
    case 0x31:
        ctx->actor->action = 0x72;
        break;
    default:
        ctx->actor->action = 0x71;
        break;
    }
}
