/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_rankings.h"
void func_00949B80(u8 group, u16 index) {
    LeagueRankingSave *save = func_0022F190();
    if (save && group < 4 && index < LEAGUE_RECORD_PLAYERS) {
        save->groups[group].players[index].second = 0;
        save->groups[group].players[index].first = 0;
        save->groups[group].players[index].player = 0;
        save->groups[group].players[index].team = 0xff;
    }
}
