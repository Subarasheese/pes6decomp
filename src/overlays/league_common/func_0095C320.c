/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_formation_snapshot.h"

extern void func_0095BDD0(u8 slot, LeagueFormationSnapshot *formation, const void *savedFormation);
void func_0095C320(u8 slot, LeagueFormationSnapshot *formation) {
    SavedTeam *team = func_002260F0(slot);
    if (team)
        func_0095BDD0(slot, formation, (const u8 *)team + 0x4c);
}
