/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

s32 func_0096D0A0(void *, u16, s32);

s32 func_00C06EA0(void *arg0, void *arg1) {
    func_0096D0A0(arg0, M2C_FIELD(arg0, u16 *, 0x26), 0);
    M2C_FIELD(arg1, u8 *, 0x29) = (u8) (M2C_FIELD(arg1, u8 *, 0x29) + 1);
    if (((s32) M2C_FIELD(arg1, u8 *, 0x29) % 2) != 0) {
        M2C_FIELD(arg0, s8 *, 0x100) = 8;
        M2C_FIELD(arg0, u16 *, 0xFC) = 0x4000;
    } else {
        M2C_FIELD(arg0, s8 *, 0x100) = 4;
        M2C_FIELD(arg0, u16 *, 0xFC) = 0xC000;
    }
    return 3;
}
