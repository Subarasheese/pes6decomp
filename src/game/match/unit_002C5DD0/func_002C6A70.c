/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 val : 7;
    u8 flag : 1;
} Stat;

typedef struct {
    u8 bit0 : 1;
    u8 rest : 7;
} Bits;

typedef struct {
    Stat s[0x1E];
    Bits b1E;
} Player6A70;

s32 func_002C6A70(Player6A70 *p, s32 *cost) {
    s32 r;
    s32 b;

    r = ((p->s[0xC].val + 1) / 2 + ((p->s[9].val + 1) / 2 + (p->s[2].val + 2 + p->s[0x18].val))) / 3;
    b = (p->b1E.bit0 + p->s[0xF].flag) * 10;
    b += p->s[0x18].flag * 30;
    r += b + 1 + p->s[4].val;
    *cost += 0xFA;
    return r;
}
