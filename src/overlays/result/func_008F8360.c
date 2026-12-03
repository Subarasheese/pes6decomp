/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_event_statistics.h"

s32 func_008F8360(MatchEvent *event)
{
    s32 selected = match_event_kind(event) == 1;
    if (!selected)
        selected = match_event_kind(event) == 29;
    return selected;
}
