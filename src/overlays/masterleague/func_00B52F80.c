/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_status.h"
#include "pes6/master_calendar_division.h"

static inline s32 inGroup(u8 day, u8 group) {
    if (day >= func_0099B630(group) && day < func_0099B570(group))
        return 1;
    return 0;
}
s32 func_00B52F80(s32 day, s32 option, s32 mode) {
    s32 division = currentMasterDivision();
    switch ((u8)option) {
    case 0:
        if (division == 1) {
            if (inGroup((u8)day, 0) == 1)
                return 1;
        } else if (division == 2) {
            if (inGroup((u8)day, 2) == 1)
                return 1;
        }
        break;
    case 1:
        if (division == 1) {
            if (inGroup((u8)day, 1) == 1)
                return 1;
        } else if (division == 2) {
            if (inGroup((u8)day, 3) == 1)
                return 1;
        }
        break;
    case 2:
        if (inGroup((u8)day, 9) == 1)
            return 1;
        break;
    case 3:
        if (mode == 0) {
            if (inGroup((u8)day, 8) == 1)
                return 1;
            if (inGroup((u8)day, 7) == 1)
                return 1;
            if (inGroup((u8)day, 6) == 1)
                return 1;
        } else {
            if ((u8)day >= func_0099B630(6) && (u8)day < func_0099B570(8))
                return 1;
        }
        break;
    case 4:
        return 1;
    }
    return 0;
}
