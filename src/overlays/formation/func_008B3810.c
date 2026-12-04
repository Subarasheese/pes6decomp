/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3810(FormationMenuTeam *team, s32 row) {
    u8 slot;
    func_008E55F0(team->tacticsPanel, (u8)row);
    func_008D5410(team->lineupPanel, (u8)row);
    slot = team->options.tactics.plan.lineup[row];
    if (team->options.status[slot]) {
        func_008E2AB0(team->tacticsPanel, 0);
        func_008DCB70(team->profilePanel, 0, 0);
    } else {
        func_008E2AB0(team->tacticsPanel, &team->options.players[slot]);
        func_008DCB70(team->profilePanel, &team->options.players[slot],
                      func_008C92D0(team->options.profileIds[slot]));
    }
}
