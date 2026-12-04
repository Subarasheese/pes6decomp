/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_transfer_save.h"

void func_00994B90(void) {
    s32 team = 0;
    do {
        LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
        if (save) {
            s32 index = (u8)team;
            if (index < LEAGUE_TRANSFER_CLUBS)
                save->status[index] = 0;
        }
        ++team;
    } while (team < LEAGUE_TRANSFER_CLUBS);
}
