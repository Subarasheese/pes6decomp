/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct { char pad[0x16]; u8 f16; char pad17[0x0F]; u16 f26; char pad28[0xD4]; u16 fFC; char padFE[2]; s8 f100; } A;
typedef struct { char pad[0xC]; s32 fC; char pad10[0x18]; u8 f28; u8 f29; } B;

void func_0096D0A0(void *, u16, s32);
s32 func_009937C0();

s32 func_00C078F0(A *arg0, B *arg1) {
    func_0096D0A0(arg0, arg0->f26, 0);
    switch (arg0->f16) {
    case 4:
    case 0x40:
        break;
    default:
        if (arg1->fC & 1) {
            arg0->f100 = 1;
            if (arg1->f28 != 0) {
                arg0->fFC = arg0->f26 - 0x4000;
            } else {
                arg0->fFC = arg0->f26 + 0x4000;
            }
        }
    }
    switch (arg1->f29) {
    case 0:
        if ((func_009937C0() & 0xFF) != 0xFF) arg1->f29 = 1;
        break;
    case 1:
        if ((func_009937C0() & 0xFF) == 0xFF) return 4;
        break;
    }
    return 3;
}
