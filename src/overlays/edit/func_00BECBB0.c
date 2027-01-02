/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad[0xE4];
    u16 xE4;
    u8 pad2[0xE];
    u8 b0 : 1;
    u8 b1 : 1;
} S;

void func_00BECBB0(S *p, u16 v) {
    s32 i = (u16)v;
    if (i >= 0 && i < 0x39) {
        p->b1 = 1;
        p->xE4 = v;
    }
}
