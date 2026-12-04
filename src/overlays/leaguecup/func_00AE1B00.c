/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern LeagueSchedule *D_003E77B4;
extern s32 func_00228F20(u8 team);
extern void func_00AE1980(void), func_0098C510(void);

void func_00AE1B00(void) {
    LeagueSchedule *schedule = func_00229460();
    u8 away, home;
    if (!schedule)
        return;
    home = schedule->currentTeams[0];
    away = schedule->currentTeams[1];
    if ((u8)func_00228F20(home) > 0 && (u8)func_00228F20(away) > 0) {
        D_003E77B4->stages[D_003E77B4->selectedStage].controlledAppearances += 2;
    } else if ((u8)func_00228F20(home) > 0 || (u8)func_00228F20(away) > 0) {
        D_003E77B4->stages[D_003E77B4->selectedStage].controlledAppearances += 1;
    }
    func_00AE1980();
    func_0098C510();
}
