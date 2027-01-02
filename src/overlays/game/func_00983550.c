/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

f32 func_00983550(f32 cur, f32 target, f32 step) {
    s32 d = (s32)(target - cur);
    s32 sign;

    if (d <= 0) {
        d = -d;
    }
    if ((f32)d < step) {
        return cur;
    }
    if (cur - target < 0.0f) {
        sign = -1;
    } else {
        sign = 1;
    }
    return target + step * (f32)sign;
}
