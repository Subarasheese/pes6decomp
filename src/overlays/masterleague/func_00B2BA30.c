/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
s32 func_00B2BA30(u16 player) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return 0;
    for (i = 0; i < MASTER_SEASON_POOL; ++i) {
        if ((u16)player == save->seasonPool[i])
            return 1;
    }
    for (i = 0; i < MASTER_SEASON_RESERVES; ++i) {
        if ((u16)player == save->alternatePool[i])
            return 1;
    }
    return 0;
}
