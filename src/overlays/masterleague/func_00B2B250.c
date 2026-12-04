/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
s32 func_00B2B250(u8 team, u8 opponent) {
    SavedTeam *club = func_002260F0(team);
    u8 rival = func_002260F0(opponent)->rankingPlace;
    u8 place = club->rankingPlace;
    if (place + 3 >= rival && place - 3 <= rival)
        return 1;
    if (rival < place)
        return 0;
    return 2;
}
