/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/league_player_fitness.h"
#include "pes6/league_transfer_save.h"
extern s32 func_00930A70(u16 record), func_00226710(void),
    func_0094AED0(s32 kind, u16 player, u8 team, u8 counter);
s32 func_00970200(u8 team, u8 slot, s32 checkStage) {
    void *save = Pes6SaveData_GetHeaderBlock();
    u16 player = func_00224D90(team, slot);
    s32 record;
    const u8 *status;
    if (!save)
        return 0;
    if ((u32)(u16)player == 0)
        return 0;
    record = (u16)func_0094B600(player, team);
    if (record < LEAGUE_STATUS_SLOTS && !func_00930A70((u16)record))
        return 0;
    if (checkStage == 1 && (u8)func_0094AED0((u8)func_00226710(), player, team, 2))
        return 0;
    if (func_00210DF0() == 2) {
        if (func_00AFDD10(player, team) == 1)
            return 0;
        status = func_00223C10(team, slot);
        if (!status)
            return 0;
        switch (status[0] & 15) {
        case 0:
        case 1:
        default:
            return 0;
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            return 1;
        }
    }
    return 1;
}
