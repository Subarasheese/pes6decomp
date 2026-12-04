/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_speed_tier.h"
#include "pes6/animation_clip_percent.h"
#include "pes6/set_piece_partner_position.h"

s32 func_00BD5880(PairedContext *ctx, f32 x, f32 z) {
    s32 started = 0;
    u16 clip = 0;
    u32 distance;

    if (ctx->control->movementGroup == 0)
        distance = 0;
    else
        distance = func_009B33A0(ctx->matchPlayer, (s32)x, (s32)z);

    switch (pairedSpeedTier(ctx)) {
    case 0:
        if (distance < 128u * 128u)
            clip = 0x489;
        break;
    case 1:
    case 2:
        if (distance < 384u * 384u)
            clip = 0x45d;
        break;
    default:
        if (distance < 768u * 768u)
            clip = 0x48b;
        break;
    }

    if (clip) {
        func_00209540(ctx->actor->playback, clip, 0);
        started = 1;
    }
    return started;
}
