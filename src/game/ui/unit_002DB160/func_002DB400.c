/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

s32 func_002DB400(Scrollbar *bar, s32 row, s32 previous, s32 next)
{
    if (bar == 0)
        return row;
    if (next)
        func_002DBC20(bar, row + 1, scrollbarPressureSpeed(next));
    else if (previous)
        func_002DBC20(bar, row - 1, scrollbarPressureSpeed(previous));
    return scrollbarIndex18(bar);
}
