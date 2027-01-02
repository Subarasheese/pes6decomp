/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef union {
    u64 d;
    s8 c[8];
} Stats;

typedef struct {
    u8 pad[0x81];
    u8 val : 7;
    u8 flag : 1;
    u8 rest[0x348 - 0x82];
} Entry;

extern Entry Pes6MatchSquads[][32];

void func_00287910(Stats x, Stats y, s32 team, s32 idx) {
    Entry *e;
    u8 v;
    u32 a;
    u32 b;

    b = y.c[0] + y.c[1] + y.c[2] + y.c[3] + y.c[4];
    a = x.c[0] + x.c[1] + x.c[2] + x.c[3] + x.c[4];
    if (a <= b - 50) {
        e = &Pes6MatchSquads[team][idx];
        v = e->val;
        e->val = v - (u8)(v * 3 / 10);
    }
}
