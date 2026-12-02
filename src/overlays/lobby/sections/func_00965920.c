/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_summary.h"

s32 func_00965920(void)
{
    LobbyLocalMatchSummary *match = func_00841140();
    if (match == 0)
        return 0;
    return func_0094BC80(match->status, match->stage, match->home, match->away, match->mode,
                         match->homeScores, match->awayScores);
}
