/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_008D4AD0(u8 *p) {
    u8 *q;
    if (*(s32 *)(p + 4) == 0 || (q = *(u8 **)(p + 0x10)) == 0) {
        return 0;
    }
    return q[0xB] != 0;
}
