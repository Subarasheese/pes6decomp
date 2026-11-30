/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_side_events.h"

s32 func_008F7770(u8 side)
{
    ResultSideEventPage *page = D_00921C30;

    if (page->allocation) {
        return page->sides[side].count;
    }
    return 0;
}
