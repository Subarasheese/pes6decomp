/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
s32 func_00B2B3E0(u16 player) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return 0;
    for (i = 0; i < MASTER_PENDING_PLAYERS; ++i) {
        if ((u16)player == save->pending[i])
            return 1;
    }
    return 0;
}
