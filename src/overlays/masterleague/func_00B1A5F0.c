/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(4)
#pragma inline_bottom_up off
#include "pes6/master_club_player_slots.h"

void func_00B1A5F0(u8 team, u16 player) {
    MasterTeamEntries *save;
    u8 slot;
    if ((u8)team >= MASTER_CLUBS)
        return;
    slot = freeMasterClubSlot(team, player);
    if ((u8)slot < MASTER_CLUB_SLOTS) {
        save = Pes6SaveData_GetBlockE970();
        if (save)
            save->clubs[(u8)team][(u8)slot] = player;
    }
}
