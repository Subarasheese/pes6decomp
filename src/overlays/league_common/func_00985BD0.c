/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
extern u8 D_00591C09[];
extern s32 func_00226710(void);
static inline void applyDefaultDelay(LeagueStatusList *save, u16 index, u8 group, u8 event) {
    if (event == 2 || event == 3) {
        save->players[index].stage[group].delay++;
    } else {
        save->players[index].stage[group].delay = 1;
        save->players[index].stage[group].count = 0;
    }
}

void func_00985BD0(u8 group, u16 player, u8 team, u8 event) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    if (!save)
        return;
    if (group >= LEAGUE_STATUS_GROUPS)
        return;
    index = func_0094B600(player, team);
    if (index >= LEAGUE_STATUS_SLOTS)
        return;
    switch (D_00591C09[0]) {
    case 1:
        switch ((u8)func_00226710()) {
        case 18:
            if (event == 0) {
                if ((s32)save->players[index].stage[group].first >= 12) {
                    save->players[index].stage[group].delay = 3;
                } else {
                    save->players[index].stage[group].delay = 1;
                }
                save->players[index].stage[group].count = 0;
            } else if (event == 1) {
                if (!save->players[index].stage[group].flag) {
                    save->players[index].stage[group].delay = 3;
                } else {
                    save->players[index].stage[group].delay = 1;
                }
                save->players[index].stage[group].count = 1;
            } else if (event == 2) {
                if (!save->players[index].stage[group].flag) {
                    save->players[index].stage[group].delay += 3;
                } else {
                    save->players[index].stage[group].delay += 1;
                }
            } else if (event == 3) {
                if ((s32)save->players[index].stage[group].first >= 12) {
                    save->players[index].stage[group].delay += 3;
                } else {
                    save->players[index].stage[group].delay += 1;
                }
            }
            break;
        case 15:
        case 16:
        case 17:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        default:
            applyDefaultDelay(save, index, group, event);
            break;
        }
        break;
    case 14:
    default:
        applyDefaultDelay(save, index, group, event);
        break;
    }
}
