/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
extern s32 func_0096E440(u16 player);
void func_00B2B5D0(u16 player) {
    u8 added = 0;
    s32 i;
    MasterPendingPlayers *save;
    SavedPlayerRecord *record;
    if (!func_0096E440(player))
        return;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    for (i = 0; i < MASTER_PENDING_PLAYERS; ++i) {
        if (save->pending[i] == 0) {
            save->pending[i] = player;
            added = 1;
            break;
        }
    }
    if (i >= MASTER_PENDING_PLAYERS && (added & 0xffU) == 0) {
        record = func_00223E00(player);
        if (!record)
            return;
        if (record->status.state == 5)
            record->status.state = 6;
        if (record->status.state == 1)
            record->status.state = 2;
    }
}
