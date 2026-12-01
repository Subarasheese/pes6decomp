/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

u8 func_00236F70(u8 team, u8 day, u8 part) {
    u8 value;
    if (Pes6SaveData_IsUnavailable() == 1)
        return 0;
    value = *func_00234C90(team, day, part);
    if (value >= 99)
        value = 99;
    return value;
}
