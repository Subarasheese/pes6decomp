#ifndef PES6_MASTER_GROUP_ROWS_H
#define PES6_MASTER_GROUP_ROWS_H

#include "pes6/league_row_position.h"

/* The initializer at 00AE31D0 visits fifteen records at a stride of 0x314. */
typedef struct {
    u8 reserved00[0x198], count, reserved199[0x309 - 0x199], leftCount, rightCount;
    u8 reserved30B[0x314 - 0x30b];
} MasterGroupRecord;

typedef struct {
    u8 reserved00[0x1d4];
    void *left[14], *right[14];
    u8 reserved244[0x324 - 0x244];
    LeagueRowPosition leftPos[14], rightPos[14];
    u8 reserved4E4[0x5a8 - 0x4e4];
    void *doubleScrollbar;
    u8 doubleFirst, reserved5AD;
    s16 doubleHeight;
    u8 reserved5B0[0xb14 - 0x5b0];
    void *rows[32];
    u32 reservedB94;
    LeagueRowPosition positions[32];
    u8 reservedD98[0xf68 - 0xd98];
    void *scrollbar;
    u8 first, reservedF6D;
    s16 rowHeight;
    u8 reservedF70[0xf80 - 0xf70];
    MasterGroupRecord groups[15];
    u8 reserved3DAC[0x3dbc - 0x3dac];
    s32 currentGroup;
} MasterGroupRows;
extern u32 func_00AE3240(void);

#endif
