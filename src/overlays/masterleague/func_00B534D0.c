/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_calendar_division.h"
s32 func_00B534D0(s32 option) {
    s32 division = currentMasterDivision();
    switch ((u8)option) {
    case 0:
    case 4:
        if (division == 1)
            return 28;
        if (division == 2)
            return 32;
        break;
    case 1:
        if (division == 1)
            return 29;
        if (division == 2)
            return 33;
        break;
    case 2:
        return 39;
    case 3:
        return 38;
    }
    return 59;
}
