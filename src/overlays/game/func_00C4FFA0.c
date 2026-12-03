/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_rating_events.h"
/* The initializer addresses the last and current fields through their resident linker symbols. */
extern MatchEvent *D_00CCB98C[], *D_00CCB990[];
void func_00C4FFA0(MatchEvent *first, MatchEvent *last) {
    D_003EA7F8 = &D_00CCB988;
    D_00CCB990[0] = first;
    D_00CCB988.first = first;
    D_00CCB98C[0] = last;
}
