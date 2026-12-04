/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern s32 func_00226710(void);
extern u8 func_00226240(void);

static inline u8 selectedLeagueStage(void) {
    LeagueSchedule *schedule = func_00229460();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;
    return schedule->selectedStage;
}

u8 func_00235960(void) {
    u8 stage = selectedLeagueStage();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    switch ((u8)func_00226710()) {
    case 16:
        if (stage > 0)
            --stage;
        break;
    case 36:
        if (stage >= 5)
            stage -= 5;
        break;
    case 37:
        if (stage >= 9)
            stage -= 9;
        break;
    case 41:
        break;
    case 44:
        if (stage >= 2)
            stage -= 2;
        break;
    case 51:
        if (stage >= 8)
            stage -= 8;
        break;
    case 56:
        switch ((u8)func_00226240()) {
        case 0:
            if (stage >= 2)
                stage -= 2;
            break;
        case 1:
            if (stage >= 10)
                stage -= 10;
            break;
        case 2:
            if (stage > 0)
                --stage;
            break;
        case 3:
            if (stage > 0)
                --stage;
            break;
        case 4:
            if (stage >= 2)
                stage -= 2;
            break;
        case 5:
            break;
        }
        break;
    }
    return stage;
}
