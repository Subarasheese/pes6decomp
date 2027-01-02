/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[3];
    u8 a3 : 7;
    u8 : 1;
    u8 pad4[3];
    u8 a7 : 7;
    u8 : 1;
    u8 a8 : 7;
    u8 : 1;
    u8 pad9[0x16 - 9];
    u8 a16 : 7;
    u8 : 1;
    u8 pad17[0x1B - 0x17];
    u8 a1B : 7;
    u8 : 1;
    u8 pad1C[2];
    u8 : 5;
    u8 b5 : 1;
    u8 b6 : 1;
    u8 b7 : 1;
    u8 pad1F[0x24 - 0x1F];
    u8 : 2;
    u8 h24 : 6;
} Player;

s32 func_002C67C0(Player *p, s32 *out) {
    s32 t;
    s32 m;
    s32 h;

    t = p->b6 + p->b7;
    t = (t + p->b5) * 25;
    t = t + p->a8 + 3;
    t = t + p->a3;
    t = t + p->a16;
    t = t + (p->a7 + 1) / 2;
    m = p->a1B + 1;
    t = t * m / 100;
    h = p->h24 + m * 2 + 0x8F;
    *out += 0x339;
    return t + h;
}
