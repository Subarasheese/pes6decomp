/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_random.h"

s32 func_0032E8D0(u32 percent) {
    MatchRandom *rng = D_005EFFA0;
    if (--rng->remaining == 0)
        func_0032EA30();
    return (nextTempered(rng) % 100U < percent);
}
