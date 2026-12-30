/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
s32 func_009B30B0(u16, u16);
typedef struct { char pad[0x2FD8]; s32 v[1]; } TBL;
extern TBL *D_003E74CC;
s32 func_00A1B8C0(u8 *arg0) {
    u8 *a = *(u8 **)(arg0 + 4);
    u16 t = *(u16 *)(a + 0x30);
    switch (t) {
    case 0x58: case 0x236: case 0x36: case 0x39:
        if (*(f32 *)(a + 0x38) < (f32)(D_003E74CC->v[t] - 0xC)) return 0;
    }
    if (*(s32 *)(arg0 + 0x1C) > 0x1300) return 1;
    return (u8)((func_009B30B0(*(u16 *)(arg0 + 0x10C), *(u16 *)(arg0 + 0x26)) & 0xFFFF) >= 0x31);
}
