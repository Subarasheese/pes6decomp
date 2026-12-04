#ifndef PES6_LEAGUE_CLOCK_DECIMAL_H
#define PES6_LEAGUE_CLOCK_DECIMAL_H

#include "types.h"

extern s32 func_00931480(s32 packed);
static inline s32 decodeClockDecimal(s32 packed) {
    s32 tens = (packed / 16) % 10;
    s32 total = tens * 10;
    s32 ones = (packed & 15) % 10;
    return total + ones;
}

#endif
