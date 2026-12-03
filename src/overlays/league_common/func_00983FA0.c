/* compiler: mwcc-3.0.1b151 */
#include "pes6/saved_teams.h"

s32 func_00983FA0(u8 slot)
{
    SavedTeamSettings *settings = func_00225F60(slot);
    if ((u32)settings) {
        u8 *history = settings->status;
        history[4] = history[3];
        history[3] = history[2];
        history[2] = history[1];
        return 0;
    }
    return 0xff;
}
