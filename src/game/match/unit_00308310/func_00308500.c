/* compiler: mwcc-3.0.1b151-sdata0 */
#include "pes6/match_callback_slot.h"

s32 func_00308500(s32 id, MatchCallback callback)
{
    if (D_005EFDF4 != 0)
        return -1;
    D_005EFDF4 = id;
    D_005EFDE4 = callback;
    return 0;
}
