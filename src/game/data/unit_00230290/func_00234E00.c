/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_records.h"

u8 func_00234E00(u8 team) {
    LeagueCompetition *league;
    u8 start = 0, end, stage;
    league = func_00229460();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!league)
        return 0;
    if (league->teamCount <= team)
        return 0;
    end = league->stages[0].teamCount;
    if (league->teamCount < end)
        return 0;
    for (stage = 0; stage < league->stageCount; ++stage) {
        if (start <= team && team < end)
            return stage;
        end += league->stages[stage + 1].teamCount;
        start += league->stages[stage].teamCount;
    }
    return 0;
}
