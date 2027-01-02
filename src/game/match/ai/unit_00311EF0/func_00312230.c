/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

u32 func_002774D0(s32);

s32 func_00312230(s32 *out, s32 v) {
    if (v == 0) {
        *out = 1;
        return 0;
    }
    switch (func_002774D0(v)) {
    case 0: case 1: *out = 2; break;
    case 2: case 3: *out = 3; break;
    case 4: case 5: *out = 4; break;
    case 6: case 7: *out = 5; break;
    case 8: case 9: *out = 6; break;
    case 10: case 11: *out = 7; break;
    case 12: case 13: *out = 8; break;
    case 14: case 15: *out = 9; break;
    case 16: *out = 10; break;
    case 17: case 18: *out = 11; break;
    case 19: *out = 12; break;
    case 20: case 21: *out = 13; break;
    case 22: case 23: *out = 14; break;
    case 24: case 25: *out = 15; break;
    case 26: case 27: *out = 16; break;
    case 28: *out = 17; break;
    case 29: *out = 18; break;
    case 30: *out = 19; break;
    default: *out = 1; break;
    }
    return 1;
}
