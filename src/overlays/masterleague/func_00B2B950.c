/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
s32 func_00B2B950(u8 which) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    u16 slot, count;
    if (!save)
        return 0;
    count = 0;
    if (which == 1) {
        for (slot = 0; slot < MASTER_SEASON_POOL; ++slot) {
            if (!save->seasonPool[slot])
                return count;
            ++count;
        }
    } else if (which == 2) {
        for (slot = 0; slot < MASTER_SEASON_RESERVES; ++slot) {
            if (!save->alternatePool[slot])
                return count;
            ++count;
        }
    }
    return count;
}
