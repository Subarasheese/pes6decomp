#ifndef PES6_LEAGUE_PLAYER_INDEX_H
#define PES6_LEAGUE_PLAYER_INDEX_H

#include "pes6/league_transfer_roster.h"

typedef struct {
    u8 *attributes;
    u8 team, position;
    u8 reserved06[2];
} LeaguePlayerIndex;

extern LeaguePlayerIndex D_00A6CC60[5037];
extern LeagueTransferSlot *D_00A67DA0[5037];
extern void func_00939020(void), func_00939470(void);
extern s32 func_0096F7D0(u16 player);

static inline u16 leaguePlayerIndex(u16 player) {
    if (player >= 0x7000 && player < 0x7020)
        return (u16)(player - 0x7000 + 5000);
    if (func_0096F7D0(player) == 1)
        return 0;
    if (player >= 0x7060 && player < 0x70a0)
        return 0;
    return player;
}

#endif
