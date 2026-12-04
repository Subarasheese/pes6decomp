/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_rating_events.h"

void func_00C221A0(WeightedMatchEvents *list, MatchEvent *first, MatchEvent *last) {
    ClassifiedMatchEvent item;
    if (first == NO_EVENT || last == NO_EVENT)
        return;
    func_00C4F240(list, first, last);
    func_00C4FFA0(first, last);
    for (;;) {
        func_00C4F9B0(&item);
        switch (item.kind) {
        case 1:
        case 3:
        case 4:
        case 5:
        case 6:
        case 9:
        case 10:
        case 11:
            break;
        case 2:
            func_00C57C90(list, item.last);
            break;
        case 7:
            func_00C590B0(list, item.first, item.last);
            break;
        case 8:
            func_00C57BC0(list, item.first, item.last);
            break;
        default:
            func_00C4FF80();
            return;
        }
    }
}
