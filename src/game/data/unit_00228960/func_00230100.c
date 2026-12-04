/* compiler: mwcc-3.0.1b210 */
#include "types.h"

s32 func_00230100(s32 kind) {
    switch (kind) {
    case 28:
    case 32:
        return 0;
    case 29:
    case 33:
        return 1;
    case 36:
    case 37:
    case 38:
        return 2;
    case 39:
        return 3;
    case 11:
    case 13:
    case 15:
    case 18:
    case 20:
    case 22:
    case 24:
    case 26:
        return 0;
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
    case 0:
        return 0;
    case 9:
        return 0;
    default:
        return 0;
    }
}
