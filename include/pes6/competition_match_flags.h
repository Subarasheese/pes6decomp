#ifndef PES6_COMPETITION_MATCH_FLAGS_H
#define PES6_COMPETITION_MATCH_FLAGS_H

#include "types.h"

typedef struct {
    u8 reserved00[0x20];
    u32 flags;
} CompetitionMatchFlags;

extern CompetitionMatchFlags *D_003E77B0;

#endif
