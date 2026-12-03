/* compiler: mwcc-3.0.1b198 */
#include "pes6/master_club_player_slots.h"

static inline u8 reservePlayerSlot(u16 player) {
    s32 index;
    MasterTeamEntries *save;
    s32 key;
    key = (u16)player;
    if (key == 0)
        return 0xff;
    save = Pes6SaveData_GetBlockE970();
    if (!save)
        return 0xff;
    for (index = 0; index < MASTER_TEAM_SLOTS; ++index)
        if (key == save->ids[index])
            return index;
    return 0xff;
}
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
