/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/match_squad_role_masks.h"
u8 func_00B2C690(u8 team, u8 position) {
    SavedTeam *club;
    s32 i;
    u8 count;
    if (team >= 72)
        return 0;
    club = func_002260F0(team);
    if (!club)
        return 0;
    i = 0;
    count = 0;
    do {
        u8 role = func_002937A0(club->formationRoles[i]);
        if (role < 13 && (u8)position == role)
            ++count;
        ++i;
    } while (i < 11);
    return count;
}
