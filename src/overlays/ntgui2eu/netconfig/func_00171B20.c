/* compiler: ee-gcc-2.9-Os-G0 */
#include "pes6/m2c.h"

s32 func_00171B20(u8 *p) {
    if (p == 0) {
        return 0;
    }
    if (*(s32 *)(p + 0xCF8) == 0) {
        *(s32 *)(p + 0xCF8) = 1;
    } else {
        *(s32 *)(p + 0xCF8) = 0;
    }
    return 1;
}
