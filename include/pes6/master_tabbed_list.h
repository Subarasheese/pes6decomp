#ifndef PES6_MASTER_TABBED_LIST_H
#define PES6_MASTER_TABBED_LIST_H

#include "pes6/league_cursor.h"

typedef struct {
    u8 reserved00[0x14];
    void *rows[2][32];
    s8 *labels[2][32];
    void *colorLabels[2][32];
    s8 *marks[32];
    u8 reserved394[0x3a8 - 0x394];
    void *scrollbar;
    u32 reserved3ac;
    LeagueCursor *cursor;
    u8 reserved3b4[2], currentTab, reserved3b7[5];
    LeagueRowPosition positions[2][32];
    u32 reserved7bc;
    u8 counts[2], firstRows[2];
    s16 rowHeight;
    u8 reserved7c6[10], selected[2], reserved7d2[0x8fd - 0x7d2], active, reserved8fe[2];
    void *footer;
} MasterTabbedList;
extern u32 func_00B45600(void);
extern void func_00B47AB0(s32 selected);

#endif
