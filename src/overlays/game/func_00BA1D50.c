/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct S {
    u8 pad0[0x10]; u8 f10; u8 pad1[5]; u8 f16; u8 pad2; u16 f18;
    u8 pad3[0x6C-0x1A]; f32 f6C; f32 f70;
    u8 pad4[0x1CE-0x74]; s16 f1CE; s16 f1D0;
} S;
s32 func_00BA1D50(S *arg0) {
    if (arg0->f16 == 0xFD) {
        u16 t = arg0->f18;
        if (t != 0x1E && t != 0x13 && t != 0x14) {
            if (arg0->f10 == 0) {
                arg0->f1CE = (s32)arg0->f6C;
                arg0->f1D0 = (s32)arg0->f70;
                arg0->f16 = 0xA3;
                arg0->f18 = 0;
            } else {
                arg0->f16 = 7;
                arg0->f18 = 0;
            }
            return 1;
        }
    }
    return 0;
}
