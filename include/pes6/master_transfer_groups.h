#ifndef PES6_MASTER_TRANSFER_GROUPS_H
#define PES6_MASTER_TRANSFER_GROUPS_H
#include "pes6/league_transfer_save.h"
#ifdef MASTER_CLEAR_TRANSFER_GROUPS
void MASTER_CLEAR_TRANSFER_GROUPS(void)
#else
static inline void clearTransferGroups(void)
#endif
{
    LeagueTransferSave *save = Pes6SaveData_GetBlockE970();
    u8 group, slot;
    if (!save)
        return;
    for (group = 0; group < 4; ++group) {
        for (slot = 0; slot < 32; ++slot) {
            save->groupPlayers[group][slot] = 0;
            save->groupTeams[group][slot] = 255;
        }
    }
}

#endif
