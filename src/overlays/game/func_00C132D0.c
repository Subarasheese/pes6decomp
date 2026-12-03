/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_event_record.h"
s32 func_00C132D0(MatchEvent *last, MatchEvent *first) {
    if (last != NO_EVENT && first != NO_EVENT)
        return ((const u8 *)last - (const u8 *)first) / (s32)sizeof(MatchEvent);
    return 0;
}
