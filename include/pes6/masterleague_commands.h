#ifndef PES6_MASTERLEAGUE_COMMANDS_H
#define PES6_MASTERLEAGUE_COMMANDS_H

#include "pes6/league_row_position.h"

typedef struct {
    u8 reserved00[8];
    void *rows[32];
    s8 *marks[32], *labels[32];
    u8 reserved188[0x310 - 0x188];
    void *scrollbar, *cursor;
    u8 action, mode, selection;
    u8 reserved31B;
    LeagueRowPosition positions[32];
    u32 reserved51C;
    u8 count, reserved521[0x5a2 - 0x521], first, reserved5A3;
    s16 rowHeight;
    u8 reserved5A6[10], selected, reserved5B1[0x5c4 - 0x5b1], extraRows, reserved5C5[3];
    u32 page;
} MasterLeagueCommandMenu;

extern u32 func_00B77B10(void);
extern void func_00958000(s32 cue);

static inline MasterLeagueCommandMenu *masterLeagueCommandMenu(void) {
    return (MasterLeagueCommandMenu *)func_00B77B10();
}

#endif
