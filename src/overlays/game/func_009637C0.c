/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x8C];
    u8 lo : 2;
    u8 stat : 6;
    u8 pad8D[0x348 - 0x8D];
} SquadPlayer;

typedef struct {
    SquadPlayer players[32];
} Squad;

typedef struct {
    u8 pad0[0x11];
    u8 idx;
    u8 team;
} Unit;

typedef struct {
    u8 pad0[0x68];
    u8 cur;
    u8 pad69[0x7FC - 0x69];
    f32 dist[1];
} Ball;

extern Squad Pes6MatchSquads[];
extern Ball *Pes6Ball_Current;

extern s32 func_00A14EC0(Unit *, Unit *);
extern s32 func_002AE670(s32);

s32 func_009637C0(Unit *u) {
    s32 r;
    u8 i;

    r = 0;
    if (func_00A14EC0(u, u)) {
        i = Pes6Ball_Current->cur;
        if (i < func_002AE670(0xE0)) {
            if (Pes6Ball_Current->dist[i] > (f32)(((Pes6MatchSquads[u->team].players[u->idx].stat + 0x94) * -0x90) / 183)) {
                r = 1;
            }
        }
    }
    return r;
}
