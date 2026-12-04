/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_roster.h"
#include "pes6/league_roster_flags.h"
u8 func_00B049E0(u8 team, u16 player) {
    SavedTeam *club;
    s32 i;
    if (team >= SAVED_TEAM_COUNT)
        return 2;
    club = func_002260F0(team);
    if (!club)
        return 2;
    for (i = 0; i < 11; ++i) {
        if ((u16)player == func_00224D90(team, club->starters[i]))
            return 1;
    }
    return 2;
}
