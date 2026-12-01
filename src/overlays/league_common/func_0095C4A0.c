/* compiler: mwcc-3.0.1b210 */
#include "pes6/team_name_lookup.h"

const char *func_0095C4A0(u16 team) {
    /* The PAL name selector explicitly retains team ID 105. */
    if (team == 105)
        team = 105;
    return func_0021E4B0(team, 0, 0, team);
}
