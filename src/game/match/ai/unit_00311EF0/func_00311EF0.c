/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s64 func_00C22890();
s32 func_00C7EF80(s32);

s32 func_00311EF0(s8 *arg0) {
    s32 v = (s8)func_00C22890();
    if (v >= 0) {
        *arg0 = v;
    } else {
        s8 r;
        switch (func_00C7EF80(0)) {
        case 0:
            r = 1;
            break;
        default:
            r = 0;
            break;
        }
        *arg0 = r;
    }
    return 1;
}
