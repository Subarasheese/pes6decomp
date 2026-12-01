/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"

u8 func_002305D0(void) {
    if (competitionDataUnavailable() == 1)
        return 0xff;
    switch (currentCompetitionCategory()) {
    case 2:
        return 2;
    case 0:
    case 5:
        return 0;
    case 3:
        return 3;
    case 1:
        return 1;
    default:
        break;
    }
    return 0xff;
}
