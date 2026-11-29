/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_random.h"

s32 func_0032EB70(u32 seed) {
    MatchRandom *rng = D_005EFFA0;
    u32 *mt = rng->words;
    s32 i;
    mt[0] = seed;
    for (i = 1; i < MATCH_RANDOM_WORDS; ++i) {
        mt[i] = (1812433253U * (mt[i - 1] ^ (mt[i - 1] >> 30)) + i);
    }
    rng->remaining = 1;
    rng->initialized = 1;
    return 1;
}
