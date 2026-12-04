/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_navigation.h"
u8 func_00949130(u8 selection, s32 direction, u8 width, u8 cells) {
    u8 next;
    u8 rows;
    u8 last;
    u8 x;
    u8 y;
    last = cells - 1;
    rows = cells / width;
    if (cells % width != 0)
        ++rows;
    next = selection; /* Skip empty slots at the end of the last row when the cursor wraps. */
    do {
        x = next % width;
        y = next / width;
        switch (direction) {
        case 0:
            if ((u8)y == 0)
                y = rows - 1;
            else
                --y;
            break;
        case 1:
            if (rows - 1 <= (u8)y)
                y = 0;
            else
                ++y;
            break;
        case 2:
            if ((u8)x == 0)
                x = width - 1;
            else
                --x;
            break;
        case 3:
            if (width - 1 <= (u8)x)
                x = 0;
            else
                ++x;
            break;
        default:
            return selection;
        }
        next = (u8)(x + y * width);
    } while (next > last);
    return next;
}
