/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
extern u8 func_002785C0(void);

u8 func_00986480(u8 mode, u8 group, u16 player, u8 team) {
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return func_002785C0();
    switch (mode) {
    default:
    case 0:
        return func_002785C0();
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6: {
        u16 index = func_0094B600(player, team);
        if (index >= LEAGUE_STATUS_SLOTS)
            return func_002785C0();
        return save->players[index].stage[group].limit;
    }
    }
}
