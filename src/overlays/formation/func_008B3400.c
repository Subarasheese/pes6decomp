/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3400(FormationMenuTeam *team) {
    SetPieceSelection squad;
    s32 i;
    if (func_008BC3B0() && team->opponent) {
        func_008BE9B0(&team->options, &team->opponent->options);
        func_008BE7D0(&team->opponent->options);
        for (i = 0; i < 5; i++)
            squad.takers[i] = team->opponent->options.tactics.plan.assignments[i];
        for (i = 0; i < 32; i++) {
            squad.lineup[i] = team->opponent->options.tactics.plan.lineup[i];
            squad.eligible[i] = 0;
            squad.players[i] = &team->opponent->options.players[i];
        }
        for (i = 0; i < 11; i++) {
            u8 slot = squad.lineup[i];
            squad.eligible[slot] =
                team->opponent->options.primary[slot] && !team->opponent->options.status[slot];
            squad.roles[i] = team->opponent->options.tactics.plan.layouts[0].instructions.role[i];
        }
        func_0028CB20(&squad);
        for (i = 0; i < 5; i++)
            team->opponent->options.tactics.plan.assignments[i] = squad.takers[i];
        updateOpponentSelections(team);
    }
}
