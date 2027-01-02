/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

u8 func_00AFBAB0(u8);
extern u8 D_00CBD2A6[];
extern u16 D_00CBD2A8[][2];

s32 func_00BC2B50(u8 *arg0, s32 arg1, s32 arg2) {
    u8 t = func_00AFBAB0(arg0[0]);
    s32 sh;
    s32 r;

    sh = arg0[0] - t;
    r = D_00CBD2A6[arg2] == arg0[0x13];
    if (r) {
        s32 x = D_00CBD2A8[arg1][arg2];

        r = ((x & (1 << sh)) >> sh) != 0;
    }
    return r;
}
