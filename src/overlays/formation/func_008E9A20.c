/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_008E9A20(u8 *p, u8 *q) {
    if (p == 0 || q == 0) {
        return 0;
    }
    if (q[0x7CD] != p[2]) {
        return 1;
    }
    return q[0x7CE] != p[3];
}
