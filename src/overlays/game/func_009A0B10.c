/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern u8 D_00CB63B0[][15];
extern void func_0093FB00(void);

void func_009A0B10(void) {
    u8 i = 0;
    do {
        u8 *p = D_00CB63B0[i++];
        p[0] = 0;
        p[1] = 0xFF;
        p[2] = 0xFF;
        p[3] = 0xFF;
        p[4] = 0xFF;
        p[5] = 0xFF;
        p[6] = 0xFF;
        p[7] = 0xFF;
        p[8] = 0xFF;
        p[9] = 0xFF;
        p[10] = 0xFF;
        p[11] = 0xFF;
        p[12] = 0xFF;
        p[13] = 0xFF;
        p[14] = 0xFF;
    } while (i < 2);
    func_0093FB00();
}
