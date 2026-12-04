/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_match_flags.h"
s32 func_009495D0(void) {
    u64 flags = D_003E77B0->flags;
    if (flags & 0x100)
        return 0;
    if (!(flags & 0x40) && !(flags & 0x4000))
        return 0;
    if (flags & 0x40)
        D_003E77B0->flags &= ~0x40U;
    return 0;
}
