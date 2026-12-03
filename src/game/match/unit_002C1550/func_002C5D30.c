/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/player_event_range.h"
extern MatchEventPredicate D_003DA424[];

MatchEvent *func_002C5D30(u8 selection)
{
    MatchEvent *limit;
    s32 player;
    MatchEvent *first;
    MatchEvent *found;

    player = selection & 255;
    if ((func_00C17E10((player >> 5) & 1, player & 31) & 255) == 255)
        return NO_EVENT;
    first = func_00C13840();
    limit = func_00C137F0();
    D_003E9D53 = 0xff;
    D_003E9D50 = selection;
    D_003E9D52 = 0;
    found = func_00C12FD0(first, limit, D_003DA424[0], 1);
    if (found == NO_EVENT)
        found = first;
    return found;
}
