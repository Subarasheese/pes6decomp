/* compiler: mwcc-3.0.1b151 */
#include "pes6/animation_clip_percent.h"
#include "pes6/set_piece_heading.h"
#include "pes6/set_piece_speed_tier.h"

extern s32 func_00BD45B0(u16 clip);
extern s32 func_00B35790(PairedContext *ctx, u8 player);

s32 func_00BD5620(PairedContext *ctx, u8 player) {
    s32 started = 0;
    u8 tier = (u8)func_00BD45B0(ctx->actor->playback->clip);

    if (tier != 7) {
        u16 clip;
        func_00B2A420((u8)player);
        clip = 0;
        switch (tier) {
        case 2:
            if (speedRelativeToTier(ctx, tier) == 1) {
                if (func_00BBB8C0(2))
                    clip = 0x4b6;
                else
                    clip = 0x4b5;
            }
            break;
        case 3:
            if (speedRelativeToTier(ctx, tier) == 0)
                break;
            /* fall through */
        case 4:
        case 5:
            if (func_00BBB8C0(2))
                clip = 0x47f;
            else
                clip = 0x480;
            break;
        case 6:
            clip = 0x47f;
            break;
        }
        if (clip) {
            ctx->actor->playback->mirrored = func_00B35790(ctx, player);
            func_00209540(ctx->actor->playback, clip, 0);
            started = 1;
        }
    }
    return started;
}
