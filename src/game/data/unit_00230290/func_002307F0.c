/* compiler: mwcc-3.0.1b198 */
#include "pes6/competition_modes.h"

u8 func_002307F0(void) {
    if (competitionDataUnavailable() == 1)
        return 0xff;
    switch (D_00591C09[0]) {
    case 1:
    case 2:
    case 4:
    case 14:
        break;
    default:
        return 0xff;
    }
    return knockoutKind((u8)func_00226710());
}
