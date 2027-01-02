/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

s32 func_00BC6100(u16, s32);
void func_00BF77A0(u16, s32);

void func_00BE5AA0(void) {
    u16 i;
    for (i = 0x40; i <= 0xCB; i++) {
        if (func_00BC6100(i, 0) >= 0x20) {
            func_00BF77A0(i, 1);
        }
    }
}
