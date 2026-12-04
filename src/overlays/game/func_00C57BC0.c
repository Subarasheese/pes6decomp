/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"
void func_00C57BC0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last) {
    if (list && first != NO_EVENT && last != NO_EVENT) {
        u8 kind = match_event_kind(last);
        switch (kind) {
        case 3:
            func_00C57220(list, first, last);
            break;
        case 4:
            func_00C578F0(list, last, last, 1.0f);
            break;
        case 5:
            func_00C578F0(list, last, last, 1.0f);
            break;
        }
    }
}
