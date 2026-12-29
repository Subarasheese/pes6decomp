/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

extern s32 func_002AE670(s32);
s32 func_00951980();
M2C_UNK func_0096D0A0(s32, u16, M2C_UNK);
typedef struct { u8 pad0[0xC]; u32 w; u8 pad1[0x24]; u16 h; } S;

s32 func_00C0CA80(s32 arg0, S *arg1) {
    u16 var_s0;

    var_s0 = func_00951980();
    if (arg1->h == 0xFFFF) {
        arg1->h = var_s0;
    } else if ((arg1->w % func_002AE670(4)) == 0) {
        arg1->h = var_s0;
    } else {
        var_s0 = arg1->h;
    }
    func_0096D0A0(arg0, var_s0, 0);
    return 3;
}
