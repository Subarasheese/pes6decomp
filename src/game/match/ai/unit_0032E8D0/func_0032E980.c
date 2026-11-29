/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_random.h"

u32 func_0032E980(u32 limit) {
    MatchRandom *rng = D_005EFFA0;
    if (--rng->remaining == 0)
        func_0032EA30();
    if (!limit)
        return 0;
    return nextTempered(rng) % limit;
}
