/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0x13];
    u8 side;
    u8 pad14[0x158 - 0x14];
    u32 dist[22];
    u8 pad1b0[0x1B3 - 0x1B0];
    u8 order[2][11];
} Match;

typedef struct { Match *m; } Ctx;

s32 func_00BD92A0(Ctx *c, s32 range, s32 slot) {
    Match *m;

    if (slot >= 12) {
        return 0;
    }
    m = c->m;
    return m->dist[m->order[m->side ^ 1][slot]] < (u32)(range * range);
}
