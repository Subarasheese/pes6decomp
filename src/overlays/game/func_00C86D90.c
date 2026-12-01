/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_option_bits.h"

extern void func_00C72340(s32 enabled);

void func_00C86D90(s32 enabled) {
    setMatchOptionBit(enabled, 2);
    if (D_00CCD074[0] & 1)
        func_00C72340(enabled);
}
