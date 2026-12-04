/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"

extern s32 func_00225B20(u8 slot);

static inline s32 hasOneActiveTeam(void) {
    s32 i, count;
    i = 0;
    count = 0;
    for (; i < 72; ++i) {
        if (func_00225B20((u8)i) == 1)
            ++count;
    }
    return count == 1;
}

s32 func_00230490(void) {
    if (competitionDataUnavailable() == 1)
        return 0;
    switch (D_00591C09[0]) {
    case 1:
        switch ((u8)func_00226710()) {
        case 12:
        case 14:
        case 16:
        case 17:
        case 19:
        case 21:
        case 23:
        case 25:
        case 27:
            return 1;
        case 13:
        case 15:
        case 18:
        case 20:
        case 22:
        case 24:
        case 26:
        default:
            break;
        }
        return hasOneActiveTeam();
    case 2:
        return hasOneActiveTeam();
    case 14:
        return 1;
    case 4:
        return 1;
    default:
        break;
    }
    return 0;
}
