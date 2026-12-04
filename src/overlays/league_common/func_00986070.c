/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_status.h"
extern u8 D_00591C09[];
extern s32 func_00226710(void);
extern u8 func_002785C0(void);
s32 func_00986070(u8 group, u16 player, u8 team, s32 update) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return 0;
    if (group >= LEAGUE_STATUS_GROUPS)
        return 0;
    index = func_0094B600(player, team);
    if (index >= LEAGUE_STATUS_SLOTS)
        return 1;
    switch (D_00591C09[0]) {
    case 1:
        switch ((u8)func_00226710()) {
        case 15:
            if (update == 1) {
                switch (save->players[index].stage[group].limit) {
                case 4:
                    save->players[index].stage[group].limit = 3;
                    break;
                case 3:
                    save->players[index].stage[group].limit = 2;
                    break;
                case 2:
                    save->players[index].stage[group].limit = 1;
                    break;
                case 1:
                    save->players[index].stage[group].limit = 4;
                    return 1;
                }
            }
            return 0;
        case 18:
            if (update == 1) {
                switch (save->players[index].stage[group].limit) {
                case 5:
                    save->players[index].stage[group].limit = 8;
                    break;
                case 8:
                    save->players[index].stage[group].limit = 12;
                    break;
                case 12:
                    save->players[index].stage[group].limit = 5;
                    return 1;
                }
            }
            return 0;
        case 20:
            if (update == 1) {
                save->players[index].stage[group].limit = 5;
            }
            return 1;
        case 22:
            if (update == 1) {
                save->players[index].stage[group].limit = 5;
            }
            return 1;
        case 24:
            if (update == 1) {
                save->players[index].stage[group].limit = 3;
            }
            return 1;
        case 26:
            if (update == 1) {
                switch (save->players[index].stage[group].limit) {
                case 4:
                    save->players[index].stage[group].limit = 2;
                    break;
                case 2:
                    save->players[index].stage[group].limit = 1;
                    break;
                case 1:
                    save->players[index].stage[group].limit = 1;
                    break;
                }
            }
            return 0;
        default:
        case 16:
        case 17:
        case 19:
        case 21:
        case 23:
        case 25:
        case 27:
            if (update == 1) {
                save->players[index].stage[group].limit = func_002785C0();
            }
            return 0;
        }
    case 14:
    default:
        if (update == 1) {
            save->players[index].stage[group].limit = func_002785C0();
        }
        return 1;
    }
}
