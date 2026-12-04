/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/league_player_rankings.h"
#include "pes6/league_seed_draw.h"
#include "pes6/league_transfer_roster.h"
extern u8 func_00238330(u8 team);
extern s32 func_0099B4B0(void), func_00AFD280(u8 team);
static inline s32 isTeamInCupRound(u8 team) {
    LeagueSeedOrder *cup = func_0022C1E0();
    LeagueSeedSide *round = func_0022C140(5);
    s32 i;
    u8 start;
    if (!round)
        return 0;
    start = round->firstSlot;
    for (i = 0; i < round->teamCount; ++i) {
        if (cup->teams[(s32)(start & 255U) + i] == (team & 255U))
            return 1;
    }
    return 0;
}
static inline LeaguePlayerStat *rankedPlayer(s32 group, s32 slot) {
    return &((LeagueRankingSave *)Pes6SaveData_Current)->groups[group].players[slot];
}
static inline void clearRankedPlayer(s32 group, s32 slot) {
    rankedPlayer(group, slot)->player = 0;
    rankedPlayer(group, slot)->first = 0;
    rankedPlayer(group, slot)->second = 0;
}
void func_00AFD390(u16 player, u8 team) {
    s32 group, slot;
    if (func_0099B4B0() == 1)
        return;
    if ((team & 255U) != 255) {
        u8 division = func_00238330(team);
        if ((division & 255U) != (u8)func_00238330(func_00225820()))
            team = 255;
    }
    for (group = 0; group < 4; ++group) {
        for (slot = 0; slot < LEAGUE_RECORD_PLAYERS; ++slot) {
            if (rankedPlayer(group, slot)->player == (player & 65535U)) {
                if ((team & 255U) == 255)
                    clearRankedPlayer(group, slot);
                else {
                    switch (group) {
                    case 0:
                    case 1:
                        rankedPlayer(group, slot)->team = team;
                        break;
                    case 2:
                        if (func_00AFD280(team) == 1)
                            rankedPlayer(group, slot)->team = team;
                        else
                            clearRankedPlayer(group, slot);
                        break;
                    case 3:
                        if (isTeamInCupRound(team) == 1)
                            rankedPlayer(group, slot)->team = team;
                        else
                            clearRankedPlayer(group, slot);
                        break;
                    }
                }
                break;
            }
        }
    }
}
