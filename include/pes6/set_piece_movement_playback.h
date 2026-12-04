#ifndef PES6_SET_PIECE_MOVEMENT_PLAYBACK_H
#define PES6_SET_PIECE_MOVEMENT_PLAYBACK_H

#include "pes6/animation_clip_percent.h"
#include "pes6/match_player.h"
#include "pes6/set_piece_speed_tier.h"

extern s32 func_00207920(HeadingMotion *playback);
extern s32 func_00BD45B0(u16 clip);
extern u16 func_00BD4780(s32 tier);

static inline void updateMovementClip(PairedContext *ctx)
{
    s32 tier;
    u16 clip;
    clip = 0;
    tier = (u8)pairedSpeedTier(ctx);

    if (tier == ctx->control->movementGroup)
        clip = ctx->control->movementClip;
    else if (tier != (u8)func_00BD45B0(ctx->actor->playback->clip))
        clip = func_00BD4780(tier);

    if (clip) {
        f32 rate;
        s32 height;
        func_00209540(ctx->actor->playback, clip, func_00207920(ctx->actor->playback));
        height = 148 + (s32)Pes6MatchSquads[ctx->matchPlayer->team]
                               .setupPlayers[ctx->matchPlayer->slot].current.profile.low.height;
        rate = 1.0f + 0.014f * (f32)(176 - height);
        ctx->actor->playback->rate = rate * *D_003E74CC;
    }
}

#endif
