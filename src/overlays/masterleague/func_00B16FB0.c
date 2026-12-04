/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_additional_players.h"
#include "pes6/master_transfer_values.h"
#include "pes6/saved_player_record.h"
#include "pes6/player_params_access.h"
extern s32 func_0096F7A0(u16 player);
extern void func_00B1A210(u16 player), func_00B2B6E0(u16 player);
extern void *memcpy(void *to, const void *from, u32 size);
void func_00B16FB0(u16 player) {
    SavedPlayerRecord *record = func_00223E00(player);
    if (!record)
        return;
    record->status.transferUpdated = 1;
    if (func_0096F7A0(player) == 1 && record->status.state == 0) {
        u8 index;
        LeagueEditRecord *original;
        MasterAdditionalPlayers *save;
        Pes6EditPlayerParams *params;
        record->status.state = 7;
        index = (u16)player - 0x7000;
        original = func_002297F0(index);
        save = Pes6SaveData_GetBlockE970();
        params = func_00970870(player);
        if (!original)
            return;
        if (!save)
            return;
        if (!params)
            return;
        memcpy(&save->added[(u8)index], &original->params, sizeof(*params));
        memcpy(params, &original->params, sizeof(*params));
    }
    if (record->status.state == 1)
        record->status.state = 2;
    if (record->status.state == 5)
        record->status.state = 6;
    if ((u8)func_00B02A20(player) >= 46 && record->status.state != 3) {
        func_00B1A210(player);
        record->status.state = 3;
    }
    func_00B2B6E0(player);
}
