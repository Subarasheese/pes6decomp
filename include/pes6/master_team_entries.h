#ifndef PES6_MASTER_TEAM_ENTRIES_H
#define PES6_MASTER_TEAM_ENTRIES_H

#include "types.h"

typedef struct {
    u8 reserved00[0x32eae];
    u16 ids[32];
} MasterTeamEntries;

extern MasterTeamEntries *Pes6SaveData_GetBlockE970(void);

#endif
