/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_status.h"
#include "pes6/master_calendar_division.h"

extern void func_00B52DD0(s32 day, s32 update, s32 *main, s32 *first, s32 *second, s32 *third);
s32 func_00B52C70(s32 day, s32 option) {
    s32 main = 0, first = 0, second = 0, third = 0;
    func_00B52DD0(day, 0, &main, &first, &second, &third);
    if ((u8)day >= (u8)func_0099B630(8)) {
        second = 0;
        third = 0;
    } else if ((u8)day >= (u8)func_0099B630(7)) {
        third = 0;
    }
    switch ((u8)option) {
    case 0:
        return 1;
    case 1:
        return 1;
    case 2:
        if (main == 1)
            return 1;
        break;
    case 3:
        if (!main) {
            if (first == 1)
                return 1;
            if (second == 1)
                return 1;
            if (third == 1)
                return 1;
            break;
        }
        return 0;
    case 4:
        return 1;
    }
    return 0;
}
