/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x1C - 0x14];
    s32 time;
    u8 pad20[0x26 - 0x20];
    u16 id;
    u8 pad28[0x10C - 0x28];
    u16 target;
    u8 pad10E[0x128 - 0x10E];
    u16 ids[24];
    u32 dist[23];
    u8 slots[2][11];
} Team;

u16 func_009B30B0(u16, u16);
extern u8 *Pes6Ball_Current;
extern u8 Pes6MatchPlayers[][0x240];

s32 func_00A07850(Team *t) {
    u8 s;
    s32 k;
    u8 n;

    if (t->time < 0xE01) {
        if (*(f32 *)(Pes6Ball_Current + 0x7FC) < -384.0f) {
            return 0;
        }
    } else {
        return 0;
    }
    if (func_009B30B0(t->target, t->id) < 0x20) {
        s = t->slots[t->side ^ 1][0];
        if (s != 0xFF) {
            k = s % 23;
        } else {
            k = 1;
        }
        n = Pes6MatchPlayers[k][0];
        if (t->dist[n] >= 0xC400U) {
            return 0;
        }
        return func_009B30B0(t->id, t->ids[n]) >= 0x50;
    }
    return 0;
}
