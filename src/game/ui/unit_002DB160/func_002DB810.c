/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

f32 func_002DB810(const Scrollbar *bar)
{
    f32 value;

    if (bar == 0)
        value = 0.0f;
    else
        value = bar->position20;
    return value;
}
