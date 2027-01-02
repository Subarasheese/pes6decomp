/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_00A7DF18[];

s32 func_009E5FB0(void) {
    u8 *p = D_00A7DF18[0];
    if (p == 0) {
        return 0;
    }
    if (p[0x135] * 10 <= 2) {
        return 4;
    }
    return 1;
}
