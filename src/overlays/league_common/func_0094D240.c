/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"

extern s32 func_00226710(void);

void func_0094D240(void) {
    s32 team;
    if ((u8)func_00226710() == 46) {
        resetPlayerConditionAll();
        clearPlayerFatigueAll();
        return;
    }
    for (team = 0; team < SAVED_TEAM_COUNT; ++team)
        recoverTeam((u8)team);
}
