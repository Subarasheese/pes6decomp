/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_stage_limits.h"

void func_00986830(u8 group, u16 index) {
    u8 kind = 0x1c;
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return;
    if (index >= LEAGUE_STATUS_SLOTS)
        return;
    switch (index) {
    case 0:
        kind = 0x1c;
        break;
    case 1:
        kind = 0x1d;
        break;
    case 2:
        kind = 0x24;
        break;
    case 3:
        kind = 0x27;
        break;
    }
    resetLeaguePlayerStage(&save->players[index].stage[group], kind);
}
