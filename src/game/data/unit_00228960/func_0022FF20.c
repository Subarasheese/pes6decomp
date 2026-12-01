/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"

s32 func_0022FF20(void) {
    if (competitionDataUnavailable() == 1)
        return 0;
    if (competitionModeAvailable() != 1)
        return 0;
    switch ((u8)func_00226710()) {
    case 30:
    case 34:
        return 1;
    default:
        break;
    }
    return 0;
}
