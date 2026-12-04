/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"

void func_0094AB10(s32 kind, u16 player, u8 team, u8 enabled) {
    s32 group = func_00230100(kind);
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return;
    index = func_0094B600(player, team);
    if (index >= LEAGUE_STATUS_SLOTS)
        return;
    if (enabled == 0) {
        save->players[index].stage[group].flag = 0;
    } else {
        save->players[index].stage[group].flag = 1;
    }
}
