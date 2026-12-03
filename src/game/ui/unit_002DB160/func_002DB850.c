/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

f32 func_002DB850(const Scrollbar *bar)
{
    f32 value;

    if (bar == 0)
        value = 0.0f;
    else
        value = bar->position1C;
    return value;
}
