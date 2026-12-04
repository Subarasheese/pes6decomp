#include "pes6/league_fixture_schedule.h"
#include "pes6/competition_results.h"

extern LeagueSchedule *D_003E77B4;

#ifdef LEAGUE_LOSING_STREAK
#define STREAK_FIELD losingStreak
#else
#define STREAK_FIELD winningStreak
#endif

#ifdef LEAGUE_UPDATE_CURRENT_STREAK
#define STREAK_LIMIT day
#define STREAK_FUNCTION LEAGUE_UPDATE_CURRENT_STREAK
#else
#define STREAK_LIMIT rounds
#define STREAK_FUNCTION LEAGUE_UPDATE_LONGEST_STREAK
#endif

void STREAK_FUNCTION(void) {
#ifdef LEAGUE_UPDATE_CURRENT_STREAK
    s32 group, match, j;
#else
    s32 group, j, match;
#endif
    u8 streak, standing;
    standing = 0;
    for (group = 0; group < D_003E77B4->stageCount; ++group) {
        u8 first = func_00236680(group);
#ifdef LEAGUE_UPDATE_CURRENT_STREAK
        for (j = 0; j < D_003E77B4->stages[group].teams; ++j, ++standing) {
#else
        for (j = 0; j < D_003E77B4->stages[group].teams; ++j) {
#endif
            match = 0;
            streak = 0;
            if (D_003E77B4->stages[group].STREAK_LIMIT > 0) {
                u8 team = (u8)(first + j);
                for (; match < D_003E77B4->stages[group].STREAK_LIMIT; ++match) {
#ifdef LEAGUE_LOSING_STREAK
                    if ((u8)func_00234580((u8)match, team) != 0xfe) {
#else
                    if ((u8)func_00229010((u8)(func_00234580((u8)match, team) & 0xffU)) != 0xfe) {
#endif
                        u8 result = func_00236870(D_003E77B4->fixtureData2974, team, (u8)match);
                        switch (result) {
#ifdef LEAGUE_LOSING_STREAK
                        case 2:
#else
                        case 1:
                        case 5:
#endif
                            ++streak;
                            break;
                        default:
#ifndef LEAGUE_UPDATE_CURRENT_STREAK
                            if (D_003E77B4->standings[standing].STREAK_FIELD < streak)
                                D_003E77B4->standings[standing].STREAK_FIELD = streak;
#endif
                            streak = 0;
                            break;
                        }
                    }
                }
            }
#ifdef LEAGUE_UPDATE_CURRENT_STREAK
            D_003E77B4->standings[standing].STREAK_FIELD = streak;
#else
            if (D_003E77B4->standings[standing].STREAK_FIELD < streak)
                D_003E77B4->standings[standing].STREAK_FIELD = streak;
            ++standing;
#endif
        }
    }
}
