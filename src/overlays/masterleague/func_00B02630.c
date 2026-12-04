/* compiler: mwcc-3.0.1b210 */
#pragma opt_unroll_loops off
#include "pes6/master_competition_awards.h"
#include "pes6/saved_roster.h"
#include "pes6/clear_bytes.h"

void func_00B02630(void) {
    u16 sorted[MASTER_RANKED_CLUBS];
    u32 team, i;
    u8 pass;
    clearBytes(sorted, sizeof(sorted));
    for (team = 0; team < MASTER_RANKED_CLUBS; ++team) {
        SavedTeam *club = func_002260F0((u8)team);
        float weight;
        if (!club)
            return;
        weight = 8.0f;
        for (i = 0; i < SAVED_TEAM_RATING_HISTORY; ++i) {
            sorted[team] = (u16)(sorted[team] + (float)club->ratingHistory[i] * (weight / 8.0f));
            weight -= 1.0f;
        }
        club->rating = sorted[team];
    }
    for (pass = MASTER_RANKED_CLUBS; pass > 0; --pass) {
        for (i = 0; i < (u32)(pass - 1); ++i) {
            if (sorted[i] < sorted[i + 1]) {
                u16 swap = sorted[i];
                sorted[i] = sorted[i + 1];
                sorted[i + 1] = swap;
            }
        }
    }
    for (team = 0; team < MASTER_RANKED_CLUBS; ++team) {
        SavedTeam *club = func_002260F0((u8)team);
        if (!club)
            return;
        for (i = 0; i < MASTER_RANKED_CLUBS; ++i) {
            if (club->rating == sorted[i]) {
                club->previousRankingPlace = club->rankingPlace;
                club->rankingPlace = (u8)i;
                break;
            }
        }
    }
}
