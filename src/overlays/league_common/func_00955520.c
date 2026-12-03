/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"
extern LeagueSchedule *D_003E77B4;
extern s32 func_00233EF0(u8 team, u8 day), func_00226710(void);
extern u8 func_00226240(void);
extern void func_00955680(u8 stage, u8 day, u8 home, u8 away);
void func_00955520(u8 stage, u8 day) {
    s32 match;
    for (match = 0; match < D_003E77B4->stages[(u8)stage].pairs; ++match) {
        u8 away, home;
        D_003E77B4->selectedStage = stage;
        home = func_00234870(day, match, 0, stage);
        away = func_00234870(day, match, 1, stage);
        if (home < LEAGUE_TEAM_COUNT && away < LEAGUE_TEAM_COUNT && home != away &&
            func_00233EF0(home, day) != 1) {
            if ((u8)func_00226710() == 0x38 && func_00226240() == 1 && (u8)stage < 10)
                continue;
            func_00955680(stage, day, home, away);
        }
    }
}
