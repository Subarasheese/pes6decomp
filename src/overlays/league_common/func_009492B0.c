/* compiler: mwcc-3.0.1b210 */
#include "pes6/saved_roster.h"
#include "pes6/roster_lookup.h"
u16 func_009492B0(u8 team, u8 slot) {
    u16 id;
    u16 value;
    if (team >= SAVED_TEAM_COUNT)
        return 0;
    id = func_00225680(team);
    if ((id >= 0x40 && id <= 0xcb) || id == 0x126)
        value = func_00224BC0(team, slot);
    else
        value = Pes6Team_GetPlayerId(id, slot, 0);
    return value;
}
