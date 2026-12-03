#ifndef PES6_LEAGUE_SAVE_PHASE_H
#define PES6_LEAGUE_SAVE_PHASE_H

#include "types.h"

typedef struct {
    u8 reserved00[4];
    u32 phase;
} LeagueSaveHeader;
extern void func_0094C790(s32 phase);

#endif
