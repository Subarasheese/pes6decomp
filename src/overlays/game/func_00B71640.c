/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00B71640(PairedContext *ctx) {
    mirrorClipToTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0x0:
        func_002075B0(ctx->actor->playback, 0x417, 0, 8);
        break;
    case 0x1:
        func_002075B0(ctx->actor->playback, 0x418, 0, 8);
        break;
    case 0x3:
        func_002075B0(ctx->actor->playback, 0x41E, 0, 8);
        break;
    case 0x4:
        playActionClipPair(&ctx->clipActor, 0x420, 0x41F);
        break;
    case 0x8:
        func_002075B0(ctx->actor->playback, 0x42E, 0, 8);
        break;
    case 0x9:
        func_002075B0(ctx->actor->playback, 0x439, 0, 8);
        break;
    case 0xC:
        func_002075B0(ctx->actor->playback, 0x440, 0, 8);
        break;
    case 0x26:
        playActionClipPair(&ctx->clipActor, 0x45E, 0x460);
        break;
    }
    switch (ctx->control->command) {
    case 0x26:
    case 0x4:
        ctx->actor->action = 0x10;
        break;
    default:
        ctx->actor->action = 0xF;
        break;
    }
}
