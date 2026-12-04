#ifndef PES6_LEAGUE_MATCH_EVENTS_H
#define PES6_LEAGUE_MATCH_EVENTS_H

#include "pes6/league_player_status.h"
#include "pes6/match_state_team_ids.h"

enum { LEAGUE_CARD_CANDIDATES = 6 };
extern u8 D_00A76B30[2][SAVED_SQUAD_SIZE], D_00A76B70[2][SAVED_SQUAD_SIZE];
extern s32 Pes6Random_Below(u16 upper);
extern s32 func_009300B0(u16 player, u8 team);
static inline u8 randomLeagueOutfieldSlot(u8 side) {
    return D_00A76B30[side][(u8)((u16)Pes6Random_Below(10) + 1)];
}

#endif
