/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_statistics.h"

s32 func_008FA690(MatchEvent *event)
{
    s32 kind = match_event_kind(event);
    if (kind != 5 && kind != 3 && kind != 1)
        return 0;
    return 1;
}
