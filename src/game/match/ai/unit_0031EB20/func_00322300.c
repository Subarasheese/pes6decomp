/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_report_rank.h"
#include "pes6/league_player_rankings.h"

enum { RANKED_ROUND_SCORES_OFFSET = 0xca72 };

typedef struct {
    u16 teams[9][2];
    u8 goals[9][2], extraGoals[9][2], pending[9];
} RankedRoundScores;
#define RANK_LOOKUP_FUNCTION static inline RankRecord *findRankRecord
#include "pes6/match_rank_lookup.inc"

static inline void accumulateMatch(RankRecord *home, RankRecord *away, s16 homeScore,
                                   s16 awayScore) {
    if (homeScore == awayScore) {
        ++home->points;
        ++away->points;
    } else if (homeScore > awayScore) {
        home->points += 3;
    } else {
        away->points += 3;
    }
    home->goalsFor += homeScore;
    home->goalsAgainst += awayScore;
    away->goalsFor += awayScore;
    away->goalsAgainst += homeScore;
}

s32 func_00322300(RankState *state, RankSelection *list, s32 matches) {
    RankedRoundScores *scores =
        (RankedRoundScores *)((u8 *)func_0022F190() + RANKED_ROUND_SCORES_OFFSET);
    s32 i;
    list->active = 1;
    for (i = 0; i < matches - 1; ++i) {
        RankRecord *home = findRankRecord(state, scores->teams[i][0]);
        RankRecord *away = findRankRecord(state, scores->teams[i][1]);
        if (!away || !home)
            return 0;
        if (state->scoresFinal) {
            home->played = 1;
            away->played = 1;
        } else if (!scores->pending[i]) {
            home->played = 1;
            away->played = 1;
        } else {
            home->played = 0;
            away->played = 0;
            list->active = 0;
        }
        if (home->played && away->played) {
            s16 homeScore = scores->goals[i][0] + scores->extraGoals[i][0];
            s16 awayScore = scores->goals[i][1] + scores->extraGoals[i][1];
            accumulateMatch(home, away, homeScore, awayScore);
        }
    }
    return 1;
}
