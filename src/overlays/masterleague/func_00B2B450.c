/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/saved_player_record.h"
extern u8 func_00B02A20(u16 player);
extern s32 func_0096E890(u16 player), func_00B04DF0(u16 player), Pes6Settings_Get_B04_b6_w1(void);
void func_00B2B450(void) {
    s32 i;
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    if (!save)
        return;
    for (i = 0; i < MASTER_PENDING_PLAYERS; ++i) {
        SavedPlayerRecord *record;
        if (!save->pending[i])
            continue;
        record = func_00223E00(save->pending[i]);
        if (!record)
            continue;
        if (func_00B02A20(save->pending[i]) >= 36)
            record->status.state = 3;
        if (record->status.state == 1)
            record->status.state = 2;
        if (record->status.state == 5)
            record->status.state = 6;
        if ((func_0096E890(save->pending[i]) == 1 || func_00B04DF0(save->pending[i]) == 1) &&
            Pes6Settings_Get_B04_b6_w1() == 0 && record->status.state == 8)
            record->status.state = 0;
        save->pending[i] = 0;
    }
}
