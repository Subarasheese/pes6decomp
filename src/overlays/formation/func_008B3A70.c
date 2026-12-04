/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3A70(FormationMenuTeam *team) {
    FormationMenuTeam *other = team->opponent;
    if (other) {
        u8 slot = other->options.tactics.plan.lineup[(u8)func_008C9350(team->opponentPanel)];
        if (other->options.status[slot])
            func_008DCB70(team->profilePanel, 0, 0);
        else
            func_008DCB70(team->profilePanel, &other->options.players[slot],
                          func_008C92D0(other->options.profileIds[slot]));
    }
}
