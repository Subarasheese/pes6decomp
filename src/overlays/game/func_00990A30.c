/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s8 D_00591E00[];

s32 func_00990A30(u8 side) {
    s8 *a = &D_00591E00[side * 5];
    s32 sa = a[2] + a[3] + a[4] + a[5] + a[6];
    s8 *b = &D_00591E00[(side ^ 1) * 5];
    s32 sb = b[2] + b[3] + b[4] + b[5] + b[6];

    if (sa - sb > 50) {
        return 0;
    }
    if (sb - sa > 50) {
        return 1;
    }
    return 2;
}
