#ifndef PES6_MASTER_LEAGUE_LINEUP_H
#define PES6_MASTER_LEAGUE_LINEUP_H

#include "pes6/saved_roster.h"
#include "pes6/match_squad_selection.h"
#include "pes6/edit_player_params.h"

enum { MASTER_LINEUP_CLUBS = 72 };
extern u8 D_00B8C440[MASTER_LINEUP_CLUBS][STARTING_ELEVEN];
extern u8 func_00225820(void);
extern s32 func_00B1CBB0(u8 slot, u8 player);
extern void func_00B1BEA0(u8 slot), func_00B1C0D0(u8 slot), func_00B1C340(u8 slot),
    func_00B1C5F0(u8 slot), func_00B1C6B0(u8 slot), func_00B1C900(u8 slot), func_00B1C9A0(u8 slot),
    func_00B1CC10(u8 slot), func_00B2F780(u8 slot);
extern const Pes6EditPlayerParams *func_00970870(u16 player);
static inline const SquadPlayerProfile *masterLineupProfile(u16 player) {
    return (const SquadPlayerProfile *)func_00970870(player);
}
extern s32 func_0028F780(const SquadPlayerProfile *profile, u8 role);

static inline s32 outsideStartingLineup(u8 slot, u8 player) {
    SavedTeam *team = func_002260F0(slot);
    s32 i;
    if (!team)
        return 0;
    for (i = 0; i < STARTING_ELEVEN; ++i)
        if (player == team->starters[i])
            return 0;
    return 1;
}
static inline s32 outsideReserveLineup(u8 slot, u8 player) {
    s32 i;
    for (i = 0; i < STARTING_ELEVEN; ++i)
        if (player == D_00B8C440[slot][i])
            return 0;
    return 1;
}

#endif
