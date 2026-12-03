#ifndef PES6_MASTERLEAGUE_ROW_DISPLAY_H
#define PES6_MASTERLEAGUE_ROW_DISPLAY_H

#include "types.h"

typedef struct {
    u8 reserved[0x377d];
    u8 target[32], previous[32], displayed[32];
} MasterLeagueRowDisplay;

typedef struct {
    u8 reserved[0x24];
    u8 : 5;
    u8 active24 : 1;
    u8 : 2;
    u8 : 3;
    u8 active25 : 1;
    u8 : 4;
} MasterLeagueDisplayFlags;

extern MasterLeagueRowDisplay *D_003EAEE8;
extern MasterLeagueDisplayFlags *D_003E77B0;
extern void func_00B6CC70(void), func_00B6A260(void);
extern void func_0096DA00(void *allocation), func_001D5C40(s32 bank);
extern void func_00B6A9E0(void), func_00B6BD40(void);
extern s32 func_00B6A2A0(void);

static inline void closeMasterLeagueRows(void)
{
    if (D_003EAEE8) {
        D_003E77B0->active24 = 0;
        D_003E77B0->active25 = 0;
        func_00B6CC70();
        func_00B6A260();
        if (D_003EAEE8) {
            func_0096DA00(D_003EAEE8);
            D_003EAEE8 = 0;
        }
        func_001D5C40(0x10323);
    }
}

static inline s32 rowsAreReady(MasterLeagueRowDisplay *screen)
{
    s32 i;
    if (!screen)
        return 0;
    for (i = 0; i < 32; i++) {
        if (screen->target[i] != screen->displayed[i])
            return 0;
    }
    return 1;
}

#endif
