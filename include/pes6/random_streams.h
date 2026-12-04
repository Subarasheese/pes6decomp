#ifndef PES6_RANDOM_STREAMS_H
#define PES6_RANDOM_STREAMS_H

#include "types.h"

enum { PES6_RANDOM_STREAMS = 2 };
extern u32 Pes6Random_State[];

static inline void seedRandomStream(s32 index, u32 seed)
{
    if (seed == 0)
        seed = 1;
    Pes6Random_State[index] = seed;
}

#endif
