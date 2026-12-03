/* compiler: mwcc-3.0.1b210 */
#pragma opt_strength_reduction off
#include "pes6/menu_row_limits.h"
s32 func_00264300(const MenuRowLimits *menu, s32 threshold)
{
    s32 count;
    u32 i;
    count = 0;
    i = 0;
    do {
        if ((threshold & 255) <= menu->firstLimits[i])
            count = (count + 1) & 255;
        ++i;
    } while (i < 8);
    return count;
}
