/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_results.h"

s32 func_00233260(u8 match, s32 group, s32 team) {
    LeagueCompetition *league = func_00229460();
    u8 slot;
    if (!league)
        return 0;
    slot = func_00228ED0(group, team);
    return savedMatchResult(league->results, slot, match);
}
