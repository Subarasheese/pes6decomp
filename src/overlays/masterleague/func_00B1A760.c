/* compiler: mwcc-3.0.1b198 */
#include "pes6/saved_roster.h"

extern u8 func_0096F9D0(u16 player);

void func_00B1A760(u8 team, u16 player) {
    u8 pos = func_0096F9D0(player);
    SavedTeamPlayer *entry;
    if (pos != 0xff) {
        entry = func_00224E20(team, pos);
        if (entry && entry->attributes.roster.state == 3)
            entry->attributes.roster.state = 2;
    }
}
