/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003EADC8;

s32 func_00AF0930(s32 a) {
    s32 n;
    if (D_003EADC8 == 0) {
        return 0;
    }
    n = ((a & 0xFF) + 1) * 13;
    if (n > 16) {
        return 3;
    }
    return 13;
}
