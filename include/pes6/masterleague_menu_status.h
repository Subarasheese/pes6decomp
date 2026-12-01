#ifndef PES6_MASTERLEAGUE_MENU_STATUS_H
#define PES6_MASTERLEAGUE_MENU_STATUS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x1ac];
    s32 state;
} MasterLeagueSelection;

typedef struct {
    u8 reserved00[0x1c];
    s32 state;
} MasterLeaguePage;

extern MasterLeagueSelection *func_00AF7970(void);
extern MasterLeaguePage *func_00B06560(void);

#endif
