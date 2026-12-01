/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"
#include "pes6/competition_player_ranks.h"

s32 func_00230290(void) {
    CompetitionPlayerStats *selection = competitionPlayerStats();
    if (!selection)
        return 0;
    if (competitionModeAvailable() == 1 && selection->flag0E)
        return 1;
    return 0;
}
