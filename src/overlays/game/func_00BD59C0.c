/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_speed_tier.h"
#include "pes6/animation_clip_percent.h"
#include "pes6/set_piece_heading.h"

s32 func_00BD59C0(PairedContext *ctx, u16 heading, u32 difference) {
    s32 started = 0;
    u16 clip = 0;

    switch (pairedSpeedTier(ctx)) {
    case 0:
        if ((f32)difference < (110.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x45e;
        else if (func_00BBB8C0(2))
            clip = 0x4ab;
        else
            clip = 0x460;
        break;
    case 1:
        if ((f32)difference < (70.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x43a;
        else if ((f32)difference < (110.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x45f;
        else
            clip = 0x461;
        break;
    case 2:
        if ((f32)difference < (110.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x4b3;
        else
            clip = 0x4b4;
        break;
    case 3:
    case 4:
    case 5:
        if ((f32)difference < (70.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x42c;
        else if ((f32)difference < (110.0f * PES6_FULL_TURN / 360.0f))
            clip = 0x4b0;
        else
            clip = 0x4b1;
        break;
    }

    if (clip) {
        ctx->actor->playback->mirrored =
            (u16)(ctx->actor->heading - heading + PES6_FULL_TURN) <= PES6_HALF_TURN;
        ctx->actor->targetHeading = heading;
        func_00209540(ctx->actor->playback, clip, 0);
        started = 1;
    }
    return started;
}
