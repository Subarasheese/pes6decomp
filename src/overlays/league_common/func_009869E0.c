/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_stage_limits.h"
extern s32 func_00226710(void);

void func_009869E0(void) {
    LeagueStatusList *save = leaguePlayerStatusList();
    s32 index;
    s32 group;
    if (!save)
        return;
    for (index = 0; index < LEAGUE_STATUS_SLOTS; ++index) {
        for (group = 0; group < LEAGUE_STATUS_GROUPS; ++group) {
            resetLeaguePlayerStage(&save->players[index].stage[group], (u8)func_00226710());
        }
    }
}
