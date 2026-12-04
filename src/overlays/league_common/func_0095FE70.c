/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_rankings.h"
void func_0095FE70(void) {
    s32 player;
    s32 group;
    LeagueRankingSave *save;
    save = func_0022F190();
    for (group = 0; group < 4; ++group) {
        for (player = 0; player < LEAGUE_RECORD_PLAYERS; ++player) {
            LeaguePlayerStat *row = &save->groups[group].players[player];
            row->player = 0;
            row->team = 255;
            row->first = 0;
            row->second = 0;
        }
        save->groups[group].count = 0;
    }
}
