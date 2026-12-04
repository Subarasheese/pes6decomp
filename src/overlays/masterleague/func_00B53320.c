/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_calendar_division.h"
#include "pes6/master_event_competition.h"
#include "pes6/league_slot_count.h"
s32 func_00B53320(s32 day, s32 option) {
    s32 division = currentMasterDivision();
    switch ((u8)option) {
    case 0:
        if (division == 1) {
            if (func_0099B6E0(0, day) == 1)
                return 1;
        } else if (division == 2) {
            if (func_0099B6E0(2, day) == 1)
                return 1;
        }
        break;
    case 1:
        if (division == 1) {
            if (func_0099B6E0(1, day) == 1)
                return 1;
        } else if (division == 2) {
            if (func_0099B6E0(3, day) == 1)
                return 1;
        }
        break;
    case 2:
        if (func_0099B6E0(9, day) == 1)
            return 1;
        break;
    case 3:
        if (func_0099B6E0(6, day) == 1)
            return 1;
        if (func_0099B6E0(7, day) == 1)
            return 1;
        if (func_0099B6E0(8, day) == 1)
            return 1;
        break;
    case 4:
        return 1;
    }
    return 0;
}
