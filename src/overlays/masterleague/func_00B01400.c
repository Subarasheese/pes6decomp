/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
u8 func_00B01400(u8 team) {
    SavedTeam *club = func_002260F0(team);
    if (club == 0) {
        return 255U;
    }
    return club->rankingPlace;
}
