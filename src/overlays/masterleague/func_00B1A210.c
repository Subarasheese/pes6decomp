/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"

void func_00B1A210(u16 player) {
    u16 copy[MASTER_TEAM_SLOTS];
    s32 src, dest;
    u8 slot = reservePlayerSlot(player);
    MasterTeamEntries *save;
    if (slot == 0xff)
        return;
    save = Pes6SaveData_GetBlockE970();
    for (dest = 0; dest < MASTER_TEAM_SLOTS; ++dest)
        copy[dest] = save->ids[dest];
    copy[slot] = 0;
    src = 0;
    for (dest = 0; dest < MASTER_TEAM_SLOTS; ++dest) {
        while (src < MASTER_TEAM_SLOTS && copy[src] == 0)
            ++src;
        if (src >= MASTER_TEAM_SLOTS)
            save->ids[dest] = 0;
        else
            save->ids[dest] = copy[src];
        ++src;
    }
}
