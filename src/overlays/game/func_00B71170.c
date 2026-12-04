/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00B71170(PairedContext *ctx) {
    mirrorClipToTarget(ctx->clipActor);
    switch (ctx->control->command) {
    case 0xF:
        func_002075B0(ctx->actor->playback, 0x447, 0, 8);
        break;
    case 0x10:
        playActionClipPair(&ctx->clipActor, 0x3FF, 0x400);
        break;
    case 0x11:
        playActionClipPair(&ctx->clipActor, 0x402, 0x403);
        break;
    }
    switch (ctx->control->command) {
    case 0x10:
    case 0x11:
        ctx->actor->action = 0x13;
        break;
    default:
        ctx->actor->action = 0x12;
        break;
    }
}
