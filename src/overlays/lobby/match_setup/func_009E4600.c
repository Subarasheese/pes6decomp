/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_00A7DF08[];

s32 func_009E4600(void) {
    u8 *p = D_00A7DF08[0];
    if (p == 0) {
        return 12;
    }
    if (p[0x11C] == 0) {
        return 12;
    }
    return p[0x11C] - 1 + p[0x11D] * 9;
}
