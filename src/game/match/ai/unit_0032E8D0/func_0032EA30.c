/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_random.h"

static inline u32 twistPair(u32 high, u32 low) {
    u32 shifted = ((high & 0x80000000U) | (low & 0x7fffffffU)) >> 1;
    u32 matrix = (low & 1) ? 0x9908B0DFU : 0;
    return shifted ^ matrix;
}
s32 func_0032EA30(void) {
    MatchRandom *rng = D_005EFFA0;
    u32 *p = rng->words;
    s32 j;
    rng->remaining = MATCH_RANDOM_WORDS;
    rng->next = p;
    for (j = MATCH_RANDOM_WORDS - MATCH_RANDOM_PERIOD + 1; --j; ++p)
        *p = p[MATCH_RANDOM_PERIOD] ^ twistPair(p[0], p[1]);
    for (j = MATCH_RANDOM_PERIOD; --j; ++p)
        *p = p[MATCH_RANDOM_PERIOD - MATCH_RANDOM_WORDS] ^ twistPair(p[0], p[1]);
    *p = p[MATCH_RANDOM_PERIOD - MATCH_RANDOM_WORDS] ^ twistPair(p[0], rng->words[0]);
    return 1;
}
