/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"

s32 func_00B1CBB0(u8 slot, u8 player)
{
    SavedTeam *team = func_002260F0(slot);
    s32 i;
    if (team == 0)
        return 0;
    for (i = 0; i < 11; ++i) {
        if (player == team->starters[i])
            return 0;
    }
    return 1;
}
