/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

s32 func_0094AED0(s32 kind, u16 player, u8 team, u8 counter) {
    s32 group = func_00230100(kind);
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return 0;
    index = func_0094B600(player, team);
    if (index < LEAGUE_STATUS_SLOTS) {
        switch (counter) {
        case 0:
            return save->players[index].stage[group].first & 0xffU;
        case 1:
            return save->players[index].stage[group].second & 0xffU;
        case 2:
            return save->players[index].stage[group].active;
        default:
            return 0;
        }
    }
    return 0;
}
