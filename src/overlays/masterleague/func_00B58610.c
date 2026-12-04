/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_event_rankings.h"
#include "pes6/master_calendar_division.h"
#include "pes6/master_league_team_status.h"
extern s32 func_00B534D0(s32);
void func_00B58610(void) {
    u16 goals[LEAGUE_RANKED_PLAYERS], assists[LEAGUE_RANKED_PLAYERS];
    s32 day, group, i, j;
    s32 goalCount, assistCount;
    day = func_00B54300() & 255U;
    for (i = 0; i < 4; ++i) {
        for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
            D_00B8F570[i].words[j] = 0;
        for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
            D_00B8F470[i].words[j] = 0;
    }
    for (i = 0; i < 9; ++i) {
        for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
            D_00B8F230[i].words[j] = 0;
        for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
            D_00B8EFF0[i].words[j] = 0;
    }
    for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
        goals[j] = 0;
    for (j = 0; j < LEAGUE_RANKED_PLAYERS; ++j)
        assists[j] = 0;
    group = func_00230100((u16)func_00B534D0(3));
    for (i = 0; i < 4; ++i) {
        if (i != group || (u8)day >= (u8)func_0099B630(7)) {
            func_0095CC20(i, 1, &D_00B8F570[i].row);
            func_0095CB80(i, 1, &D_00B8F470[i].row);
        }
    }
    group = func_00230100((u16)func_00B534D0(0));
    goalCount = func_0095D750(group, goals);
    assistCount = func_0095D110(group, assists);
    for (i = 0; i < 9; ++i) {
        func_0095CE20(group, (u8)(i + 2), goals, goalCount, &D_00B8F230[i].row);
        func_0095CCC0(group, (u8)(i + 2), assists, assistCount, &D_00B8EFF0[i].row);
    }
}
