/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_callback_slot.h"

extern s32 func_0030C1D0(void);

s32 func_003084C0(s32 id)
{
    if (D_005EFDF4 != id)
        return -1;
    D_005EFDF4 = 0;
    D_005EFDE4 = func_0030C1D0;
    return 0;
}
