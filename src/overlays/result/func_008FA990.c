/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/result_player_events.h"

u8 func_008FA990(u8 side, u8 event)
{
    ResultPlayerEventPage *page = D_00921C80;
    ResultPlayerEventSide *sides;

    if (!page->allocation) {
        return 0;
    } else {
        sides = page->sides;
        return sides[side].events[event].field04;
    }
}
