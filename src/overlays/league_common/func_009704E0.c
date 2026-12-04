/* compiler: mwcc-3.0.1b210 */
#pragma opt_common_subs off
#include "pes6/saved_roster.h"
u8 func_009704E0(u8 team) {
    s32 slot;
    if (team >= SAVED_TEAM_COUNT)
        return 255;
    for (slot = 0; slot < SAVED_SQUAD_SIZE; ++slot) {
        SavedTeamPlayer *p = func_00224E20(team, (u8)slot);
        if (p && !p->playerId)
            return (u8)slot;
    }
    return 255;
}
