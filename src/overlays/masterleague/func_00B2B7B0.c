/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
extern s32 func_00229B70(void);
void func_00B2B7B0(void) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    s32 i;
    if (!save)
        return;
    for (i = 0; i < MASTER_SEASON_POOL; ++i)
        save->seasonPool[i] = 0;
    if ((u8)func_00229B70() == 0x10 || (u8)func_00229B70() == 0x25) {
        for (i = 0; i < MASTER_SEASON_POOL; ++i)
            save->alternatePool[i] = 0;
    }
}
