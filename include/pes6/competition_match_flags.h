#ifndef PES6_COMPETITION_MATCH_FLAGS_H
#define PES6_COMPETITION_MATCH_FLAGS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    u32 flags;
    u8 reserved24[0x30 - 0x24];
    u32 unlockedOptions;
    u32 playerOptions[4];
    u8 reserved44[0x584 - 0x44];
    u32 playerOptions128;
} CompetitionMatchFlags;

extern CompetitionMatchFlags *D_003E77B0;

#endif
