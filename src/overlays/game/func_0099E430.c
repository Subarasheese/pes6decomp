/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_00CAA2E0[];

s32 func_0099E430(s32 arg0) {
    s32 t = arg0 & 0xFFFF;
    if (t != 0xFFFF) {
        return D_00CAA2E0[(u16)((t + 0x1000) & 0xE000) >> 13];
    }
    return 0;
}
