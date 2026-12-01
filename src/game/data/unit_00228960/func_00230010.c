/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"

s32 func_00230010(void) {
    if (competitionModeAvailable() != 1)
        return 0;
    switch ((u8)func_00226710()) {
    case 31:
    case 35:
        return 1;
    case 30:
    case 34:
        return 2;
    case 28:
    case 29:
    case 32:
    case 33:
        return 3;
    case 38:
        return 4;
    default:
        break;
    }
    return 0;
}
