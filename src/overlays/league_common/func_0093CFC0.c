/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"

s32 func_0093CFC0(void)
{
    u64 flags = D_003E77B0->flags;
    if (flags & 0x4000ULL)
        return 1;
    if (flags & 0x2000ULL)
        return 2;
    return 0;
}
