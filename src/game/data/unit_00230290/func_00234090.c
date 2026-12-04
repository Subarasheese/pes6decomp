/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern LeagueSchedule *D_003E77B4;
extern s32 func_00226710(void);

s32 func_00234090(void) {
    u8 stage = D_003E77B4->selectedStage;
    LeagueSchedule *schedule = func_00229460();
    u8 last;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    last = leagueLastStageDay(D_003E77B4);
    switch ((u8)func_00226710()) {
    case 11:
    case 13:
    case 15:
    case 16:
    case 18:
    case 20:
    case 22:
    case 24:
    case 26:
    case 0:
    case 1:
    case 7:
    case 40:
    case 41:
    case 47:
    case 50:
    case 51:
    case 52:
    case 54:
    case 56:
    case 28:
    case 32:
    case 36:
    case 37:
        if (last < schedule->stages[stage].day)
            return 2;
        else if (last == schedule->stages[stage].day)
            return 1;
        else
            return 0;
    case 12:
    case 14:
    case 17:
    case 19:
    case 21:
    case 23:
    case 25:
    case 27:
        return schedule->stages[stage].day >= last;
    default:
        if (last < schedule->stages[stage].day)
            return 2;
        else
            return 0;
    }
}
