/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

s32 func_00A99730(void *arg0, s32 arg1) {
    switch (M2C_FIELD(M2C_FIELD(arg0, void **, 4), u16 *, 0x30)) {
    case 0xA:
        return arg1 > 0x5800 ? arg1 : 0x5800;
    case 0xC9:
    case 0x244:
    case 0xCA:
    case 0xEE:
        return arg1 > 0x4400 ? arg1 : 0x4400;
    default:
        return arg1 > 0x3000 ? arg1 : 0x3000;
    }
}
