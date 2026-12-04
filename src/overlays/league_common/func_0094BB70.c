/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_status_cleanup.h"

void func_0094BB70(u8 slot) {
    LeagueStatusList *save = leaguePlayerStatusList();
    if (!save)
        return;
    clearLeaguePlayerRecord(save, slot);
}
