/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 id;
    u8 pad[0x23F];
} MatchPlayer;

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x12];
    u16 pos;
    u8 pad28[0x100];
    u16 dist[12];
    u8 pad140[0x18];
    u32 time[12];
} Ctx;

extern s32 func_009B30B0(u16, u16);
extern MatchPlayer Pes6MatchPlayers[];
extern u8 D_00591E4F[][2];

s32 func_00B18570(Ctx *c) {
    u8 v;
    s32 idx;
    u8 p;

    v = D_00591E4F[c->side ^ 1][0];
    if (v != 0xFF) { idx = v % 23; } else { idx = 1; }
    p = Pes6MatchPlayers[idx].id;
    if (c->time[p] >= 0x19000) {
        return 0;
    }
    return (u16)func_009B30B0(c->pos, c->dist[p]) >= 0x58;
}
