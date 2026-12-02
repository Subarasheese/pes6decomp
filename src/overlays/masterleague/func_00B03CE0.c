/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"

u8 func_00B03CE0(u8 team)
{
    s32 index;
    u8 count;
    if (team >= SAVED_TEAM_COUNT)
        return 0;
    index = 0;
    count = 0;
    do {
        if (func_00224BC0(team, index) != 0)
            ++count;
        ++index;
    } while (index < SAVED_SQUAD_SIZE);
    return count;
}
