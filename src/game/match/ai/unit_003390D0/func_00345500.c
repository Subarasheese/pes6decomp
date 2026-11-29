/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_report_jobs.h"
extern s32 func_0030E690(s32 player), Pes6MatchPlayer_GetSquadIndex(u8 player);

s32 func_00345500(MatchJob *job) {
    MatchReportRoster *roster = job->payload[0];
    u8 player;
    if (!roster->ready)
        return 0;
    player = roster->player;
    if (func_0030E690(player))
        roster->squadFlags[Pes6MatchPlayer_GetSquadIndex(player)] = 1;
    Pes6Job_SetDone(job);
    return 1;
}
