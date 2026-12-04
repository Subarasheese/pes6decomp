/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_stage_limits.h"
extern u8 D_00591C09[];
u8 func_0022F210(u8 kind) {
    switch (D_00591C09[0]) {
    case 0:
    case 5:
    case 7:
    case 8:
        return 0;
    case 1:
        switch (kind) {
        case 15:
            return 4;
        case 20:
            return 5;
        case 18:
            return 5;
        case 22:
            return 5;
        case 26:
            return 4;
        case 24:
            return 3;
        case 16:
        case 17:
        case 19:
        case 21:
        case 23:
        case 25:
        case 27:
        default:
            return 2;
        }
    default:
        return 2;
    }
}
