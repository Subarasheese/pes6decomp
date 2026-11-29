/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_option_bits.h"

extern void func_00C70720(s32 enabled);

void func_00C86B90(s32 enabled) {
    setMatchOptionBit(enabled, 4);
    if (D_00CCD074[0] & 1)
        func_00C70720(enabled);
}
