/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern void func_00C90C60(s32);
extern volatile u16 D_00591DEE[];
extern u8 D_00CCD074[];

void func_00C86F70(s32 arg0) {
    s32 f = arg0 ? 1 : 0;
    D_00591DEE[0] |= 1;
    D_00591DEE[0] ^= 1;
    D_00591DEE[0] |= f;
    if (D_00CCD074[0] & 1) {
        func_00C90C60(1);
    }
}
