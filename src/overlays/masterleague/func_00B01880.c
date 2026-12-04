/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_competition_awards.h"
#include "pes6/saved_roster.h"

void func_00B01880(void) {
    MasterCompetitionRecords *save = Pes6SaveData_GetBlockE970();
    s32 team;
    s32 i;
    if (!save)
        return;
    for (i = 0; i < MASTER_RANKED_DIVISIONS; ++i) {
        save->standings.previousPoints[i] = save->standings.points[i];
        save->standings.points[i] = 0;
    }
    for (team = 0; team < MASTER_RANKED_CLUBS; ++team) {
        SavedTeam *club = func_002260F0((u8)team);
        if (!club)
            return;
        for (i = SAVED_TEAM_RATING_HISTORY - 1; i > 0; --i)
            club->ratingHistory[i] = club->ratingHistory[i - 1];
        club->ratingHistory[0] = 0;
    }
}
