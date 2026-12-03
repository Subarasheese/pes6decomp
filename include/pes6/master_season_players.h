#ifndef PES6_MASTER_SEASON_PLAYERS_H
#define PES6_MASTER_SEASON_PLAYERS_H

#include "pes6/league_special_squads.h"
#include "pes6/saved_roster.h"
#include "pes6/edit_player_params.h"

extern const Pes6EditPlayerParams *func_00970870(u16 player);
extern s32 func_00B04A90(u16 player);
static inline u8 masterLeaguePlayerAge(u16 player) {
    const Pes6EditPlayerParams *params;
    if ((player & 0xffffU) == 0)
        return 0;
    params = func_00970870(player);
    if (!params)
        return 0;
    return params->age + 15;
}
static inline s32 masterClassicPlayerUnlocked(u16 player) {
    if (func_0096E890(player) == 1)
        return func_00B04A90(player);
    if (specialSquadForPlayer(player) != 0xffff)
        return specialSquadPlayerUnlocked(player);
    return 1;
}
#ifdef MASTER_REGISTERED_PLAYERS_FUNCTION
u8 MASTER_REGISTERED_PLAYERS_FUNCTION(u8 team)
#else
static inline u8 masterRegisteredPlayers(u8 team)
#endif
{
    s32 i;
    u8 count;
    if (team >= SAVED_TEAM_COUNT)
        return 0;
    i = 0;
    count = 0;
    do {
        if (func_00224BC0(team, (u8)i) != 0)
            ++count;
        ++i;
    } while (i < SAVED_SQUAD_SIZE);
    return count;
}

#endif
