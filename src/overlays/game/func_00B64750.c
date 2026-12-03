/* compiler: mwcc-3.0.1b151 */
#pragma inline_depth(4)
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

static inline void scaleHeadingStep(PairedContext *ctx) {
    PairedActor *actor = ctx->actor;
    actor->turnStep *= actor->playback->rate;
}

static inline void playTurningClip(PairedContext *ctx, s32 clip, f32 frames) {
    func_002075B0(ctx->actor->playback, clip, 0, 8);
    func_00BA90E0(ctx, ctx->actor->targetHeading, frames);
    scaleHeadingStep(ctx);
}

void func_00B64750(PairedContext *ctx) {
    switch (ctx->control->command) {
    case 0x3E:
        playTurningClip(ctx, 0x433, 70.0f);
        break;
    case 0x3F:
        func_002075B0(ctx->actor->playback, 0x434, 0, 8);
        ctx->actor->turnStep = 0;
        break;
    case 0x40:
        func_002075B0(ctx->actor->playback, 0x435, 0, 8);
        break;
    case 0x41:
        playTurningClip(ctx, 0x436, 38.0f);
        break;
    case 0x42:
        playTurningClip(ctx, 0x437, 76.0f);
        break;
    case 0x43:
        playTurningClip(ctx, 0x471, 38.0f);
        break;
    case 0x45:
        playTurningClip(ctx, 0x587, 36.0f);
        break;
    case 0x46:
        playTurningClip(ctx, 0x588, 46.0f);
        break;
    case 0x47:
        playTurningClip(ctx, 0x589, 48.0f);
        break;
    case 0x48:
        playTurningClip(ctx, 0x58A, 42.0f);
        break;
    case 0x49:
        func_002075B0(ctx->actor->playback, 0x477, 0, 8);
        break;
    }
    ctx->actor->action = 0x18;
}
