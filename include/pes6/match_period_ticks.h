#ifndef PES6_MATCH_PERIOD_TICKS_H
#define PES6_MATCH_PERIOD_TICKS_H

#include "pes6/match_clock_duration.h"

extern u8 D_00591BE4[], D_00591BC0[];
static inline s32 matchPeriodTicks(u8 half) {
    s32 units = half < 2 ? 150 : 50;
    return D_00591BE4[0] * ((D_00591BC0[0] + 1) * units);
}

#endif
