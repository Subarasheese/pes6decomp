/* compiler: mwcc-3.0.3 */
#include "pes6/m2c.h"

s32 func_009B3070(u16);
typedef struct { u8 pad[0x1C]; s32 v; u8 pad20[8]; u16 h; } S;

void func_00A97C60(S *arg0) {
    u32 d = func_009B3070(arg0->h) & 0xFFFF;

    if ((s32)d > 0x10) {
        arg0->v = (arg0->v * (s32)(0x8000 - d)) / 0x8000;
    }
}
