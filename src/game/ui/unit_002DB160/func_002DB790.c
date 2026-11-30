/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

f32 func_002DB790(const Scrollbar *bar)
{
    if (!bar)
        return 0.0f;
    if (bar->reverse == 0)
        return bar->position20 + bar->range.interval * (bar->index1A - 1);
    return bar->position20 + bar->range.interval * (bar->index1A + 1);
}
