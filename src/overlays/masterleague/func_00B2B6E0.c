/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
void func_00B2B6E0(u16 player) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < MASTER_SEASON_RESERVES; ++i) {
        if ((u16)player == save->alternatePool[i]) {
            s32 j;
            save->alternatePool[i] = 0;
            for (j = MASTER_SEASON_RESERVES - 1; j > i; --j) {
                if (save->alternatePool[j] != 0) {
                    save->alternatePool[i] = save->alternatePool[j];
                    save->alternatePool[j] = 0;
                    break;
                }
            }
            break;
        }
    }
}
