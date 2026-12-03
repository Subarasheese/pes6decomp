/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

ScrollbarRange *func_002DB750(const Scrollbar *bar, ScrollbarRange *out)
{
    if (!bar || !out)
        return 0;
    *out = bar->range;
    return out;
}
