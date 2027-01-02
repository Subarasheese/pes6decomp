/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

u8 *func_00B155F0(void);

s32 func_00B150E0(void) {
    u8 *p = func_00B155F0();
    if (p == 0) {
        return 0;
    }
    if (p[0x78] != 1) {
        return 0;
    }
    p[0x78] = 2;
    return 0;
}
