/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_0099EA70(u8 *p, s32 i) {
    if (p == 0) {
        return 5;
    }
    if (*(s32 *)(p + 0x34) != i) {
        p[0x97] = 1;
    }
    if (i < 0) {
        *(s32 *)(p + 0x34) = 0;
    } else if (i >= 3) {
        *(s32 *)(p + 0x34) = 2;
    } else {
        *(s32 *)(p + 0x34) = i;
    }
    return 0;
}
