/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"
#pragma opt_unroll_loops off

extern void func_002C31F0(s32 *, u8);

s32 func_00310D50(s32 *out, s32 team) {
    s32 m[8][6];
    s32 i;
    s32 *p;
    s32 a;
    s32 b;
    s32 c;
    s32 mx;
    s32 x2;
    s32 x5;

    func_002C31F0(m[0], team);
    for (i = 0, p = m[0]; i < 6; i++, p++) {
        x2 = p[12] / 3;
        x5 = p[30] / 3;
        a = p[6] + p[0] + x2 * 2;
        b = x2 + (p[18] + p[24]) + x5;
        c = p[36] + p[42] + x5 * 2;
    }
    mx = (c < b) ? b : c;
    c = (mx < a) ? a : (c < b) ? b : c;
    if (c == a) {
        *out = 6;
    } else if (c == b) {
        *out = 7;
    } else {
        *out = 5;
    }
    return 1;
}
