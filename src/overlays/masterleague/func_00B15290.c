/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_003EADF0;

s32 func_00B15290(s32 a) {
    s32 n;
    if (D_003EADF0 == 0) {
        return 0;
    }
    n = *(u16 *)(D_003EADF0 + 0xC08) - (a & 0xFF) * 0x20;
    if (n > 0x20) {
        return 0x20;
    }
    return n;
}
