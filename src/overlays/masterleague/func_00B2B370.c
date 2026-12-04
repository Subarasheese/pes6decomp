/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
void func_00B2B370(u16 player) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < MASTER_PENDING_PLAYERS; ++i) {
        if ((u16)player == save->pending[i]) {
            save->pending[i] = 0;
            break;
        }
    }
}
