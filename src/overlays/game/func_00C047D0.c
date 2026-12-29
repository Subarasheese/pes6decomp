/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 D_00CB52A0[];

void func_00C047D0(void) {
    s32 i = 0;
    s32 *p = D_00CB52A0;

    do {
        if (p[0x10F] != 0) {
            if (p[0x112] != 0) {
                p[0x112]--;
            }
            p[0x113]++;
        }
        i += 1;
        p += 0x10;
    } while (i < 10);
}
