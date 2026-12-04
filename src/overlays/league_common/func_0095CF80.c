/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_rankings.h"

extern s32 func_00230410(void);

static inline void readTotals(const LeaguePlayerStat *record, u16 *first, u16 *second) {
    *second = record->second;
    *first = record->first;
}

s32 func_0095CF80(s32 group, u16 player, u8 team, u16 *first, u16 *second) {
    LeagueRankingSave *save = func_0022F190();
    s32 i;
    if (save == 0)
        return 0;
    if (first == 0)
        return 0;
    if (second == 0)
        return 0;
    if (player == 0)
        return 0;
    if (team >= 0x50)
        return 0;
    *first = 0;
    *second = 0;
    for (i = 0; i < save->groups[group].count; ++i) {
        if (func_00230410() == 1) {
            if (save->groups[group].players[i].player == player) {
                readTotals(&save->groups[group].players[i], first, second);
                return 1;
            }
        } else if (save->groups[group].players[i].player == player &&
                   save->groups[group].players[i].team == team) {
            readTotals(&save->groups[group].players[i], first, second);
            return 1;
        }
    }
    return 0;
}
