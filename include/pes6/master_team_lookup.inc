#include "pes6/master_team_entries.h"

s32 MASTER_TEAM_LOOKUP(u16 id)
{
    MasterTeamEntries *save = Pes6SaveData_GetBlockE970();
    s32 index = 0;
    do {
        if (id == save->ids[index])
            return index;
        ++index;
    } while (index < 32);
    return -1;
}
