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

#endif
