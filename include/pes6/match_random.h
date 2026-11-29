#ifndef PES6_MATCH_RANDOM_H
#define PES6_MATCH_RANDOM_H

#include "types.h"

enum { MATCH_RANDOM_WORDS = 624, MATCH_RANDOM_PERIOD = 397 };

typedef struct {
    s32 initialized, reserved04;
    u32 words[MATCH_RANDOM_WORDS];
    s32 remaining;
    u32 *next;
} MatchRandom;
typedef char check_match_random_size[sizeof(MatchRandom) == 0x9d0 ? 1 : -1];
extern MatchRandom D_005EFFA0[];
s32 func_0032E8D0(u32 percent);
u32 func_0032E980(u32 limit);
s32 func_0032EA30(void);
s32 func_0032EB70(u32 seed);

static inline u32 nextTempered(MatchRandom *rng) {
    u32 value = *rng->next++;
    value ^= value >> 11;
    value ^= (value << 7) & 0x9D2C5680U;
    value ^= (value << 15) & 0xEFC60000U;
    return value ^ (value >> 18);
}

#endif
