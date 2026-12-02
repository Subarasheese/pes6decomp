/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_summary.h"

s32 func_009651A0(u32 member)
{
    LobbyMatchSummary *match = func_009503C0(member);
    if (match == 0)
        return 0;
    return func_0094BC80(match->status, match->stage, match->home, match->away, match->mode,
                         match->homeScores, match->awayScores);
}
