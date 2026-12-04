/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

extern s32 func_00226710(void);

s32 func_00234870(u8 day, u8 match, u8 side, u8 group) {
    s32 i, teamStart, pairs, position;
    LeagueSchedule *schedule = func_00229460();
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    if (!schedule)
        return 0;

    pairs = schedule->stages[group].pairs;
    i = 0;
    teamStart = 0;
    for (; i < group && i < LEAGUE_SCHEDULE_STAGES; ++i)
        teamStart += schedule->stages[i].teams;
    switch ((u8)func_00226710()) {
    case 15:
    case 16:
    case 17:
    case 28:
    case 29:
    case 30:
    case 31:
    case 32:
    case 33:
    case 34:
    case 35:
    case 36:
    case 37:
    case 38:
    case 39:
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
    case 48:
    case 49:
    case 50:
    case 51:
    case 52:
    case 53:
    case 54:
    case 55:
    case 56:
    case 57:
        i = 0;
        position = 0;
        for (; i < group; ++i)
            position += schedule->stages[i].pairs * schedule->stages[i].daysPerCycle;
        position = match + (position + pairs * (day % schedule->stages[group].daysPerCycle));
        break;
    case 18:
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    default:
        position = match + pairs * (day % schedule->stages[group].daysPerCycle);
        break;
    }
    if ((u8)func_00226710() == 30 || (u8)func_00226710() == 34) {
        if (side == 0)
            return (u8)(schedule->pairings[position][0] + teamStart);
        if (side == 1)
            return (u8)(schedule->pairings[position][1] + teamStart);
    } else if ((day / schedule->stages[group].daysPerCycle) % 2 == 0) {
        if (side == 0)
            return (u8)(schedule->pairings[position][0] + teamStart);
        if (side == 1)
            return (u8)(schedule->pairings[position][1] + teamStart);
    } else {
        if (side == 0)
            return (u8)(schedule->pairings[position][1] + teamStart);
        if (side == 1)
            return (u8)(schedule->pairings[position][0] + teamStart);
    }
    return 0;
}
