/* compiler: mwcc-3.0.1b210 */
#include "pes6/formation_opponent.h"

void func_008B3FD0(FormationMenuTeam *team) {
    FormationMenuTeam *other = team->opponent;
    s32 i, changed = 0;
    FormationOptions *options;
    if (other) {
        func_008CB0C0(other->playerList);
        for (i = 0; i < 11; i++) {
            if (other->options.tactics.plan.layouts[other->options.tactics.selectedLayout]
                    .markingMode[i] >= 2) {
                u8 target =
                    other->options.tactics.plan.layouts[other->options.tactics.selectedLayout]
                        .markingTarget[i];
                if (target >= 11 ||
                    team->options.status[team->options.tactics.plan.lineup[target]]) {
                    other->options.tactics.plan.layouts[other->options.tactics.selectedLayout]
                        .markingMode[i] = 1;
                    other->options.tactics.plan.layouts[other->options.tactics.selectedLayout]
                        .markingTarget[i] = 255;
                    changed = 1;
                }
            }
        }
        if (changed)
            refreshOpponentPanels(other, &other->options);
        if (func_008BC3B0() || !team->hasSavedOptions)
            options = &team->options;
        else
            options = team->savedOptions;
        func_008CB120(other->playerList, options);
        func_008E6200(other->tacticsPanel, options);
        func_008C9360(other->opponentPanel, options);
        other->opponentChanged = 1;
    }
}
