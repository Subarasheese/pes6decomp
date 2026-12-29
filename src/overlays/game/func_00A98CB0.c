/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 func_009B3070(s32, s32);
extern char D_00591E19[];
s32 func_00A98CB0(u8 *arg0, s32 arg1) {
    switch (arg0[0x16]) {
    case 0x9D:
        if (arg0[0] == *(u8 *)D_00591E19 && (arg1 & 0xFFFF) < 0x21) return 0x100;
    }
    if ((arg1 & 0xFFFF) >= 0x60) return 0x40;
    return ((0x40 - (func_009B3070(arg1, 0x40) & 0xFFFF)) * 2) + 0x40;
}
