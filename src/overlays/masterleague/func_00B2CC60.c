/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_pending_players.h"
#include "pes6/master_transfer_values.h"
#include "pes6/league_transfer_save.h"
extern u8 func_00229B70(void);
extern s32 func_00AFE370(u16 player), func_00B029E0(u16 player);
extern u8 func_00937F90(u16 player);
enum { MASTER_PLAYER_COUNT = 4784 };
void func_00B2CC60(void) {
    MasterPendingPlayers *save = Pes6SaveData_GetBlockE970();
    LeagueSavedSettings *settings = Pes6SaveData_GetHeaderBlock();
    u8 first;
    u16 index, player, slot;
    if (!save)
        return;
    if (!settings)
        return;
    if (func_00229B70() == 0x10) {
        if (settings->level % 2 == 0)
            first = 1;
        else
            first = 2;
    } else {
        if (settings->level % 2 == 0)
            first = 2;
        else
            first = 1;
    }
    player = Pes6Random_Below(MASTER_PLAYER_COUNT);
    if (player % 2 != 0)
        ++player;
    player += first;
    for (index = first; index < MASTER_PLAYER_COUNT; index += 2, player += 2) {
        if (save->alternatePool[MASTER_SEASON_RESERVES - 1])
            break;
        if (player >= MASTER_PLAYER_COUNT)
            player = first;
        if (func_00AFE370(player) != 1 || (u8)func_00B029E0(player) == 1 ||
            pendingPlayer(player) == 1 || func_00B02A20(player) > 31 ||
            func_00938F10(player) != 255 || func_00937F90(player) <= 83)
            continue;
        for (slot = 0; slot < MASTER_SEASON_RESERVES; ++slot) {
            if (save->alternatePool[slot] == 0) {
                save->alternatePool[slot] = player;
                break;
            }
        }
    }
}
