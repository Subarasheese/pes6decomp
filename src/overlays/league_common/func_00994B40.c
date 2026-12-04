/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "pes6/league_transfer_save.h"

void func_00994B40(s32 team) {
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    if (save) {
        s32 index = team & 255;
        if (index < LEAGUE_TRANSFER_CLUBS)
            save->status[index] = 0;
    }
}
