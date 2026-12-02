/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"

extern s32 func_00230410(void);

u8 func_009847F0(u8 slot)
{
    SavedTeam *team;
    if (slot >= SAVED_TEAM_COUNT)
        return 0;
    if (func_00230410() == 0)
        return 0;
    team = func_002260F0(slot);
    if (team == 0)
        return 0;
    return team->reserved34[4];
}
