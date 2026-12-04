#ifndef PES6_COMPETITION_MATCH_FLAGS_H
#define PES6_COMPETITION_MATCH_FLAGS_H

#include "types.h"

typedef struct {
    u8 reserved00[7], level, reserved08[0x20 - 8];
    u32 flags;
    u8 roundPending : 1, : 1, flag24_2 : 1, flag24_3 : 1, : 1, adjustForm : 1, : 2;
    u8 : 5, flag25_5 : 1, flag25_6 : 1, : 1;
    u8 : 2, flag26_2 : 1, flag26_3 : 1, flag26_4 : 1, flag26_5 : 1, flag26_6 : 1, : 1;
    u8 reserved27[0x30 - 0x27];
    u32 unlockedOptions;
    u32 playerOptions[4];
    u8 reserved44[0x584 - 0x44];
    u32 playerOptions128;
} CompetitionMatchFlags;

extern CompetitionMatchFlags *D_003E77B0;

#endif
