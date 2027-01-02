/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

extern u8 *D_00530C4C[];

void func_00624470(s32 i, s32 v) {
    u8 *p = D_00530C4C[0];
    if (i < 0x24) {
        *(i + p + 0x894) = v;
    }
}
