/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_lineup.h"

void func_00B1CD90(void) {
    s32 team;
    for (team = 0; team < MASTER_LINEUP_CLUBS; ++team)
        func_00B1CC10((u8)team);
}
