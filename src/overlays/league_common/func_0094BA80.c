/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_status_cleanup.h"

void func_0094BA80(void) {
    s32 slot;
    /* The retail reset passes an eight-bit slot on every iteration. */
    for (slot = 0; slot < LEAGUE_STATUS_SLOTS; ++slot) {
        LeagueStatusList *save = leaguePlayerStatusList();
        if (save)
            clearLeaguePlayerRecord(save, (u8)slot);
    }
}
