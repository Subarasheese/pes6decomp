/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_schedule.h"

void func_00234C10(u8 team, u8 day, u8 part, u8 value) {
    u8 *score;
    if (Pes6SaveData_IsUnavailable() == 1)
        return;
    score = func_00234C90(team, day, part);
    if ((u8)value > 0xfe)
        value = 0xfe;
    *score = value;
}
