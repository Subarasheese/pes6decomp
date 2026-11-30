/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

s32 func_002DB4D0(Scrollbar *bar, s32 row, s32 buttons)
{
    if (bar == 0)
        return row;
    if (buttons & 0x40)
        func_002DBC20(bar, row + 1, 4);
    else if (buttons & 0x10)
        func_002DBC20(bar, row - 1, 4);
    return scrollbarIndex18(bar);
}
