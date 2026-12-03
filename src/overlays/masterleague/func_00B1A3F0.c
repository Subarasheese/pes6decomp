/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(6)
#pragma inline_bottom_up off
#include "pes6/master_club_player_slots.h"
void func_00B1A3F0(u8 team, u16 player) {
    u16 copy[MASTER_CLUB_SLOTS];
    s32 src, dest;
    u8 slot;
    MasterTeamEntries *save;
    if ((u8)team >= MASTER_CLUBS)
        return;
    slot = findMasterClubPlayer(team, player);
    if (slot >= MASTER_CLUB_SLOTS)
        return;
    save = Pes6SaveData_GetBlockE970();
    for (dest = 0; dest < MASTER_CLUB_SLOTS; ++dest)
        copy[dest] = save->clubs[team][dest];
    copy[slot] = 0;
    src = 0;
    for (dest = 0; dest < MASTER_CLUB_SLOTS; ++dest) {
        while (src < MASTER_CLUB_SLOTS && copy[src] == 0)
            ++src;
        if (src >= MASTER_CLUB_SLOTS)
            save->clubs[team][dest] = 0;
        else
            save->clubs[team][dest] = copy[src];
        ++src;
    }
}
