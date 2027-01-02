/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_009BEE00(u8 *p, s32 i) {
    if (p == 0) {
        return 4;
    }
    if (*(s32 *)(p + 0x18) != i) {
        p[0x33] = 1;
    }
    if (i < 0) {
        *(s32 *)(p + 0x18) = 0;
    } else if (i >= 2) {
        *(s32 *)(p + 0x18) = 1;
    } else {
        *(s32 *)(p + 0x18) = i;
    }
    return 0;
}
