/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[7];
    u8 s7 : 7;
    u8 b7 : 1;
    u8 s8 : 7;
    u8 b8 : 1;
    u8 pad9[9];
    u8 r12 : 7;
    u8 f12 : 1;
    u8 pad13[2];
    u8 s15 : 7;
    u8 b15 : 1;
    u8 r16 : 7;
    u8 f16 : 1;
    u8 pad17[7];
    u8 f1e : 1;
    u8 r1e : 7;
} Player;

s32 func_002C6B50(Player *p, s32 *cost) {
    s32 v;
    s32 b;

    v = (p->s15 + 2 + p->s8 + (p->s7 + 1) / 2) / 2;
    b = p->f1e * 10 + (p->f16 * 25 + p->f12 * 20);
    *cost += 0xB4;
    return v + b;
}
