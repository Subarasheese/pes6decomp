/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 a;
    u8 b;
    u8 pad[6];
} Pair;

typedef struct {
    u8 pad0[7];
    u8 ids[32];
    u8 pad27[0x2B];
    Pair pairs[7];
    u8 pad8a[1];
} Side;

typedef struct {
    u8 pad0[0xD5];
    u8 stamina;
    u8 hurt;
    u8 sent;
    u8 pad[0x348 - 0xD8];
} Slot;

typedef struct {
    Slot s[32];
} Team;

extern Side D_00591A90[];
extern Team Pes6MatchSquads[];

s32 func_009A1D50(s32 t, s32 k) {
    s32 ia, ib, i;
    s32 x = D_00591A90[t].pairs[k].a;
    s32 y = D_00591A90[t].pairs[k].b;

    for (i = 0; i < 32; i++) {
        if (x == D_00591A90[t].ids[i]) ia = i;
        if (y == D_00591A90[t].ids[i]) ib = i;
    }
    if (x == 0xFF) return 0;
    if (y == 0xFF) return 0;
    if (Pes6MatchSquads[t].s[x].sent != 0) return 0;
    if (ib > 10) return 0;
    if (ia < 11) return 0;
    if (Pes6MatchSquads[t].s[y].hurt == 0 && Pes6MatchSquads[t].s[y].stamina < 2) return 1;
    return 0;
}
