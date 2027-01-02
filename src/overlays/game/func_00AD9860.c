/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x7A];
    u8 stat;
    u8 pad7B[0x348 - 0x7B];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 pad0[0x11];
    u8 idx;
    u8 team;
    u8 pad13[0x26 - 0x13];
    u16 id;
} Unit;

extern Squad Pes6MatchSquads[];

s32 func_00288670(s32, s32);
s32 func_00BBB7F0(u32);
s32 func_00A9C660(Unit *);
u16 func_009B30B0(u16, s32);

u16 func_00AD9860(Unit *u) {
    SquadPlayer *sp;
    s32 t;
    s32 a;
    u32 v;

    sp = &Pes6MatchSquads[u->team].players[u->idx];
    t = 0x63 - func_00288670(sp->stat & 0x7F, 0x1E);
    a = (u16)(func_00BBB7F0(t + 0x60) + 0x2B0);
    v = func_009B30B0(u->id, func_00A9C660(u));
    return a + (u16)func_00BBB7F0(v >> 1);
}
