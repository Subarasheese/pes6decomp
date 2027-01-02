/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 val : 7;
    u8 flag : 1;
} Stat;

typedef struct {
    Stat s[0x18];
} Player6D00;

s32 func_002C6D00(Player6D00 *p, s32 *cost) {
    s32 r;
    s32 b;

    r = p->s[0x16].flag;
    r += p->s[0x13].flag;
    r += p->s[0x12].flag;
    r *= 5;
    r += p->s[0x10].val;
    r += 3;
    r += p->s[0x11].val;
    r += p->s[0x12].val;
    r += (p->s[9].val + 1) / 5;
    r += (p->s[0xA].val + 1) / 5;
    b = p->s[0x17].flag * 15;
    *cost += 0x172;
    return r + b;
}
