/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"


extern void func_00B18490(u8 team, u8 player);

void func_00B185A0(u8 arg0) {
    s32 var_s0;

    var_s0 = 0;
    do {
        func_00B18490(arg0, var_s0 & 0xFF);
        var_s0 += 1;
    } while (var_s0 < 0x20);
}
