/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_00A7DE00[];

s32 func_009D27B0(s32 i, s32 v) {
    u8 *p = D_00A7DE00[0];
    if (p == 0) {
        return 0;
    }
    if (i < 0 || i >= 4) {
        return 0;
    }
    (p + 0xD)[i] = v;
    return 1;
}
