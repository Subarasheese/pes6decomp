/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_teams.h"

void func_00AFB820(void)
{
    s32 slot;
    for (slot = 0; slot < SAVED_TEAM_COUNT; ++slot) {
        SavedTeamSettings *settings = func_00225F60((u8)slot);
        if (settings) {
            s32 i;
            settings->status[0] = 1;
            settings->status[1] = 1;
            settings->status[2] = 1;
            settings->status[3] = 1;
            settings->status[4] = 1;
            for (i = 0; i < 19; ++i)
                settings->values[i] = 0;
        }
    }
}
