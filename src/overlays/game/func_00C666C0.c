/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

M2C_UNK func_0090BA30();
M2C_UNK func_00970590(void *);
s32 func_009B3070(u16, u16);
u32 func_009B33A0(void *, s32, M2C_UNK);
s32 func_00A07B40();
s32 func_00A0DD50(void *);
M2C_UNK func_00C6A440(void *);
extern char D_00591E4C[];
extern char D_00CB5324[];

void func_00C666C0(u8 *p) {
    u8 t;

    func_0090BA30();
    p[0x201] = 4;
    if (p[0x1DE] == 0) {
        p[0x1DE] = 1;
        p[0x20F] = 0;
        p[0x210] = 0;
        p[0x20E] = 0;
    }
    t = p[0x20E];
    if (t > 0) {
        p[0x20E] = t - 1;
    }
    switch (p[0x1DE]) {
    case 1:
    {
        func_00970590(p);
        if (p[0x16] == 4 && *(u8 *)D_00591E4C == 0
            && (func_009B3070(*(u16 *)(p + 0x26), *(u16 *)(p + 0x120)) & 0xFFFF) > 0x4000
            && func_009B33A0(p, (s32)(13465.0f * *(f32 *)D_00CB5324), 0) > 0x1440000U) {
            *(s32 *)(p + 0xB0) |= 0x200;
            *(s32 *)(p + 0xB4) |= 0x200;
        }
    }
    break;
    }
    if (func_00A0DD50(p) != 0 && func_00A07B40() != 0) {
    } else {
        func_00C6A440(p);
    }
}
