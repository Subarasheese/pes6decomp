/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_00992900(s32, s32, s32, s32);
extern s32 D_003E9F8C;

s32 func_003566D0(s32 *out, s32 arg1, s32 arg2, s32 arg3) {
    if (arg2 == 2) {
        *out = D_003E9F8C;
    } else {
        switch (func_00992900((s32)out, arg1, arg2, arg3)) {
        case 0:
            *out = 6;
            break;
        case 2:
            *out = 5;
            break;
        case 1:
            *out = 1;
            break;
        case 3:
        case 6:
            *out = 4;
            break;
        case 4:
            *out = 2;
            break;
        case 5:
            *out = 3;
            break;
        default:
            *out = 3;
            break;
        }
    }
    return 1;
}
