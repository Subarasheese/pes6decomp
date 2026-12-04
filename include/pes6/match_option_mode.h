#ifndef PES6_MATCH_OPTION_MODE_H
#define PES6_MATCH_OPTION_MODE_H

#include "pes6/match_option_bits.h"

extern s8 D_003AE97A[];

static inline s32 matchOptionUsesBit7(void)
{
    if (D_003AE97A[0] != 11 && D_003AE97A[0] != 10 && D_003AE97A[0] != 9)
        return 0;
    return 1;
}

static inline s32 matchOptionModeBit(void)
{
    if (matchOptionUsesBit7())
        return (s32)(D_00591DEE[0] & 0x80) >> 7;
    return (s32)(D_00591DEE[0] & 0x40) >> 6;
}

#endif
