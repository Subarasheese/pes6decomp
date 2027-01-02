/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003EAE94;

s32 func_00B4DEF0(u8 a) {
    u8 *p = D_003EAE94;
    s32 i;
    if (p == 0) {
        return 0;
    }
    for (i = 0; i < 8; i++) {
        if ((p + 0x3E4)[i] != 0xFF && (p + 0x3E4)[i] == a) {
            return 1;
        }
    }
    return 0;
}
