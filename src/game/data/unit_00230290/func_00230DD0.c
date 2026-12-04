/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_save_state.h"
#include "pes6/league_fixture_schedule.h"

extern s32 func_00226710(void), func_00235B60(void);

s32 func_00230DD0(void) {
    LeagueScheduleStage *stage;
    if (competitionDataUnavailable() == 1)
        return 0;
    switch ((u8)func_00226710()) {
    case 0:
    case 1:
    case 7:
    case 16:
    case 36:
    case 37:
    case 40:
    case 41:
    case 44:
    case 47:
    case 50:
    case 51:
    case 56:
        stage = Pes6SaveData_GetEntry7980((u8)func_00235B60());
        if (!stage)
            return 0;
        if (stage->rounds - 1 == stage->day)
            return 1;
        break;
    default:
        break;
    }
    return 0;
}
