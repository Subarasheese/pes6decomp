/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern u8 D_0051FF48[];
extern u8 D_0051FF49[];

s32 func_00189370(s32 side)
{
    s32 enabled;
    if (side == 0)
        enabled = D_0051FF49[0];
    else
        enabled = D_0051FF48[0];
    if (enabled == 0)
        return 0;
    return 1;
}
