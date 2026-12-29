/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_0096D0A0(void *, u16, u8);
s32 func_009B3070(u16, u16);
s32 func_00C0EB50(void *, u16);
extern u8 D_00591BE4[];

s32 func_00C057F0(void *arg0, s32 arg1, void *arg2) {
    u16 temp_s2;
    u8 var_s1;
    s32 temp_v1;

    var_s1 = 0;
    temp_s2 = *(u16 *)((u8 *)arg2 + 0x28);
    temp_v1 = func_009B3070(*(u16 *)((u8 *)arg0 + 0x26), temp_s2) & 0xFFFF;
    if (temp_v1 < 0x1000) {
        var_s1 = 1;
    } else if ((temp_v1 < 0x2C01) && (func_00C0EB50(arg0, temp_s2) == 0)) {
        var_s1 = 1;
    }
    func_0096D0A0(arg0, temp_s2, var_s1);
    if ((*((u8 *)arg0 + 0x16) == 0x19) && ((u32)D_00591BE4[0] >> 1) < *(u32 *)((u8 *)arg2 + 0x10)) {
        return 1;
    }
    return 3;
}
