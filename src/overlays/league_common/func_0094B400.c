/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/player_recovery_condition.h"
extern s32 Pes6Settings_Get_B01_b3_w1(void);

u8 func_0094B400(u16 player, u8 team) {
    LeagueStatusList *save = leaguePlayerStatusList();
    u16 index;
    u8 result;
    RecoveryCondition condition;
    if (Pes6Settings_Get_B01_b3_w1() == 0)
        return 0;
    if ((player & 0xffffU) == 0)
        return 0;
    if (save == 0)
        return 0;
    index = func_0094B600(player, team);
    if (index >= LEAGUE_STATUS_SLOTS)
        return 0;
    {
        u8 *saved = save->players[index].injury.condition;
        func_00931110(saved, &condition);
        if (func_00277210(&condition) == 1) {
            result = 0;
        } else {
            s32 kind = func_00277360(&condition);
            switch (kind) {
            case 1:
                result = 1;
                break;
            case 2:
                result = 2;
                break;
            default:
                result = 0;
                break;
            }
        }
        func_009310D0(&condition, saved);
    }
    return result;
}
