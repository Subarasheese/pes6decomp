/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_event_buffer.h"
#include "pes6/match_stat_report.h"

MatchEvent *func_00C13080(MatchEvent *first, MatchEvent *last, MatchEventPredicate accepts) {
    if (accepts && first != NO_EVENT && last != NO_EVENT) {
        MatchEvent *event = last;
        while (event >= first) {
            if (accepts(event))
                return event;
            --event;
        }
    }
    return NO_EVENT;
}
