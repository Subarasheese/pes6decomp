/* compiler: mwcc-3.0.1b151 */
#include "pes6/paired_player_action.h"
#include "pes6/player_clip_transition.h"

void func_00BA90E0(PairedContext *ctx, s32 heading, f32 frames) {
    PairedActor *actor;
    s32 direction;
    u16 step;
    if (frames == 0.0f)
        frames = 1.0f;
    actor = ctx->actor;
    direction = actor->playback->mirrored == 0 ? 1 : -1;
    step = (f32)(direction * (s32)(u16)func_009B3070(actor->heading, heading)) / frames;
    ctx->actor->turnStep = step;
}
