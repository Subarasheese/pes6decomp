/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 func_00967760(void *);
void func_0096D0A0(void *, s32, s32);
s32 func_00BBB8C0(s32);
s32 func_00C079F0(u8 *arg0) {
    switch (arg0[0x16]) {
    case 4: case 0x40: break;
    default:
        if (func_00BBB8C0(2) != 0) {
            *(s32 *)(arg0 + 0x9C) = 2;
        } else {
            *(s32 *)(arg0 + 0x9C) = 8;
        }
    }
    func_0096D0A0(arg0, func_00967760(arg0), 0);
    return 3;
}
