/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

u16 func_0094B600(u16 player, u8 team) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 i;
    if (!save)
        return LEAGUE_STATUS_SLOTS;
    if (player == 0)
        return LEAGUE_STATUS_SLOTS;
    if (team >= LEAGUE_STATUS_CLUBS)
        return LEAGUE_STATUS_SLOTS;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        if (player == func_00224BC0(team, (u8)i)) {
            SavedTeamPlayer *rosterPlayer = func_00224E20(team, func_002243B0(team, (u8)i));
            u16 index;
            if (!rosterPlayer)
                break;
            index = rosterPlayer->competitionStatus.index;
            if (func_00230410() == 1) {
                if (player == save->players[index].player)
                    return index;
                rosterPlayer->competitionStatus.index = LEAGUE_STATUS_SLOTS;
                return LEAGUE_STATUS_SLOTS;
            } else {
                if (player == save->players[index].player && team == save->players[index].team)
                    return index;
                rosterPlayer->competitionStatus.index = LEAGUE_STATUS_SLOTS;
                return LEAGUE_STATUS_SLOTS;
            }
        }
    }
    for (i = 0; i < LEAGUE_STATUS_SLOTS; ++i) {
        if (func_00230410() == 1) {
            if (player == save->players[i].player)
                return i;
        } else if (player == save->players[i].player && team == save->players[i].team)
            return i;
    }
    return LEAGUE_STATUS_SLOTS;
}
