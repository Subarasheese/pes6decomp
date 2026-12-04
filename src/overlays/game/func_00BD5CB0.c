/* compiler: mwcc-3.0.1b151 */
#include "pes6/set_piece_speed_tier.h"
#include "pes6/animation_clip_percent.h"

extern s32 func_00207920(HeadingMotion *playback);

s32 func_00BD5CB0(PairedContext *ctx) {
    s32 started = 0;
    u16 clip = 0;
    u8 movement = ctx->control->movementGroup;

    switch ((u8)pairedSpeedTier(ctx)) {
    case 0:
        if (movement > 0)
            clip = 0x3fa;
        break;
    case 1:
        if (movement >= 2) {
            if (func_00207920(ctx->actor->playback) < 5000)
                clip = 0x414;
            else
                clip = 0x4ae;
        }
        break;
    }

    if (clip) {
        func_00209540(ctx->actor->playback, clip, 0);
        started = 1;
    }
    return started;
}
