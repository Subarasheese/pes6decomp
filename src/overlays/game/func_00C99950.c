/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_option_mode.h"

s32 func_00C99950(void)
{
    if (D_00591DEE[0] & 1) {
        if (matchOptionModeBit() != 0)
            return 2;
        return 1;
    }
    return 0;
}
