/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
#include "pes6/competition_results.h"

extern LeagueSchedule *D_003E77B4;

void func_0094BC50(void) {
    s32 group, j, match;
    u8 streak, standing;
    standing = 0;
    for (group = 0; group < D_003E77B4->stageCount; ++group) {
        u8 first = func_00236680(group);
        for (j = 0; j < D_003E77B4->stages[group].teams; ++j) {
            match = 0;
            streak = 0;
            if (D_003E77B4->stages[group].rounds > 0) {
                u8 team = (u8)(first + j);
                for (; match < D_003E77B4->stages[group].rounds; ++match) {
                    if ((u8)func_00229010((u8)(func_00234580((u8)match, team) & 0xffU)) != 0xfe) {
                        u8 result = func_00236870(D_003E77B4->fixtureData2974, team, (u8)match);
                        switch (result) {
                        case 1:
                        case 5:
                            ++streak;
                            break;
                        default:
                            if (D_003E77B4->standings[standing].longestStreak < streak)
                                D_003E77B4->standings[standing].longestStreak = streak;
                            streak = 0;
                            break;
                        }
                    }
                }
            }
            if (D_003E77B4->standings[standing].longestStreak < streak)
                D_003E77B4->standings[standing].longestStreak = streak;
            ++standing;
        }
    }
}
