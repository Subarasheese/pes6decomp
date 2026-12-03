/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_transfer_save.h"

void func_00994BF0(void) {
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < LEAGUE_TRANSFER_CLUBS; ++i)
        save->status[i] = 5;
}