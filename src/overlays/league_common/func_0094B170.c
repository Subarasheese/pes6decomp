/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/player_recovery_condition.h"
extern void func_0096F4C0(u16 player, u8 team);
static inline u8 advanceRecovery(u8 current) {
    s32 next = current - 5;
    if (next < 0)
        next = 0;
    return next;
}
void func_0094B170(u16 index) {
    LeagueStatusList *save = leaguePlayerStatusList();
    RecoveryCondition condition;
    u8 i;
    if (index < LEAGUE_STATUS_SLOTS && save && save->players[index].player) {
        u8 *saved = save->players[index].condition;
        func_00931110(saved, &condition);
        if (save->players[index].recovery > 0) {
            save->players[index].recovery = advanceRecovery(save->players[index].recovery);
            save->players[index].condition[2] = func_00276FD0(
                &condition, save->players[index].recovery, save->players[index].followup);
            func_00931110(saved, &condition);
            if (save->players[index].recovery == 0) {
                for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
                    if (save->players[index].player ==
                        func_00224BC0(save->players[index].team, i)) {
                        SavedTeamPlayer *slot =
                            func_00224E20(save->players[index].team,
                                          (u32)func_002243B0(save->players[index].team, i));
                        if (!slot)
                            return;
                        if (slot->attributes.status.flags & 0x10) {
                            func_0096F4C0(save->players[index].player, save->players[index].team);
                            slot->attributes.status.flags =
                                (u8)(slot->attributes.status.flags & 0xef);
                        }
                        break;
                    }
                }
            }
        } else if (func_00277210(&condition) == 1) {
            if (save->players[index].followup > 0) {
                save->players[index].followup = advanceRecovery(save->players[index].followup);
            }
        }
        func_009310D0(&condition, saved);
        if (save->players[index].recovery == 0 && save->players[index].followup == 0)
            save->players[index].condition[2] = 0;
    }
}
