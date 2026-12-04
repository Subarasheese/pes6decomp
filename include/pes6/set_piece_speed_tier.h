#ifndef PES6_SET_PIECE_SPEED_TIER_H
#define PES6_SET_PIECE_SPEED_TIER_H

#include "pes6/paired_player_action.h"

extern u16 D_00CB2418[7];

static inline s32 pairedSpeedTier(PairedContext *ctx)
{
    s32 tier = 0;
    s32 speed = ctx->actor->speed;
    do {
        if (D_00CB2418[(u8)tier] >= speed)
            break;
        tier++;
    } while (tier < 6);
    return tier;
}

static inline s32 speedRelativeToTier(PairedContext *ctx, u8 group) {
    s32 result = 1;
    s32 target = D_00CB2418[group];
    s32 speed = ctx->actor->speed;

    if (speed < target * 9 / 10)
        result = 0;
    else if (speed > target * 11 / 10)
        result = 2;
    return result;
}

#endif
