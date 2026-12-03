/* compiler: mwcc-3.0.1b210 */
#pragma opt_strength_reduction off
#include "pes6/menu_row_limits.h"

s32 func_00264280(const MenuRowLimits *menu, s32 selection)
{
    s32 count;
    s32 available;
    u32 i;
    s32 row;
    const u8 *cell;
    s32 column = selection & 255;

    count = 0;
    available = 0;
    i = 0;
    do {
        if (column <= menu->secondLimits[i])
            available = (available + 1) & 255;
        ++i;
    } while ((u32)i < 8);
    row = 0;
    if ((s32)(available & 255) > 0) {
        cell = (const u8 *)menu + column;
        do {
            if (*cell)
                count = (count + 1) & 255;
            ++row;
            cell += sizeof(menu->rows[0]);
        } while (row < (s32)(available & 255));
    }
    return count;
}