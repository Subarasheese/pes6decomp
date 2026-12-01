#ifndef PES6_MASTERLEAGUE_COMMANDS_H
#define PES6_MASTERLEAGUE_COMMANDS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x318];
    u8 action, mode, selection;
    u8 reserved31B[0x5c8 - 0x31b];
    u32 page;
} MasterLeagueCommandMenu;

extern u32 func_00B77B10(void);
extern void func_00958000(s32 cue);

static inline MasterLeagueCommandMenu *masterLeagueCommandMenu(void) {
    return (MasterLeagueCommandMenu *)func_00B77B10();
}

#endif
