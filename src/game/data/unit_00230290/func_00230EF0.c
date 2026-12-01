/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_save_state.h"
#include "pes6/league_fixture_schedule.h"

extern s32 func_00226710(void), func_00235B60(void);

s32 func_00230EF0(void) {
    LeagueScheduleStage *stage;
    if (competitionDataUnavailable() == 1)
        return 0;
    switch ((u8)func_00226710()) {
    case 11:
    case 13:
    case 15:
    case 18:
    case 20:
    case 22:
    case 24:
    case 26:
    case 28:
    case 32:
    case 52:
    case 54:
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
