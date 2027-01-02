/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_00816690(s32 *p, s32 i) {
    if (p == 0) {
        return 0;
    }
    if (i < 0 || i >= 9) {
        return 0;
    }
    *p = i;
    if (p != 0) {
        p[1] = 0;
    }
    return 1;
}
