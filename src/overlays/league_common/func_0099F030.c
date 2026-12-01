/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/cup_selection.h"

s32 func_0099F030(void)
{
    CupSelection *page = func_009A0430();

    if (!page)
        return 1;
    switch (page->busy) {
    case 2:
        return 1;
    default:
        return 0;
    }
}
