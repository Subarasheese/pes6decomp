#ifndef PES6_MATCH_OPTION_BITS_H
#define PES6_MATCH_OPTION_BITS_H

#include "types.h"

extern u16 D_00591DEE[];
extern u8 D_00CCD074[];

static inline void setMatchOptionBit(s32 enabled, s32 shift) {
    u16 value = (enabled ? 1 : 0) << shift;
    u16 mask = 1U << shift;
    D_00591DEE[0] |= mask;
    D_00591DEE[0] ^= mask;
    D_00591DEE[0] |= value;
}

#endif
