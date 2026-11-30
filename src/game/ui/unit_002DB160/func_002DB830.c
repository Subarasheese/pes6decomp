/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

s32 func_002DB830(const Scrollbar *bar)
{
    s32 value;

    if (bar == 0)
        value = 0;
    else
        value = bar->index1A;
    return value;
}
