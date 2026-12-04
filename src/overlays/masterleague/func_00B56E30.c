/* compiler: mwcc-3.0.1b210 */
#include "pes6/club_roster.h"
#include "pes6/master_league_match_day.h"
#include "pes6/team_category.h"
s32 func_00B56E30(void) {
    func_00237530(SAVED_FIRST);
    if (!masterLeagueLastMatchDay())
        return 0;
    if (!func_002D7930(SAVED_FIRST) && !func_002D7920(SAVED_FIRST))
        return 1;
    return 0;
}
