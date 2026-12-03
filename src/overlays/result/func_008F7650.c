/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_side_events.h"

u8 func_008F7650(u8 side, s32 index)
{
    ResultSideEventPage *page = D_00921C30;

    if (page->allocation) {
        if (index < page->sides[side].count)
            return page->sides[side].entries[index].field02;
    }
    return 0;
}
