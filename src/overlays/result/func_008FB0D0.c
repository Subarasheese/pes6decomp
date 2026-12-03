/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_statistics.h"

s32 func_008FB0D0(MatchEvent *event)
{
    s32 selected = match_event_kind(event) == 10;
    if (!selected)
        selected = match_event_kind(event) == 1;
    return selected;
}
