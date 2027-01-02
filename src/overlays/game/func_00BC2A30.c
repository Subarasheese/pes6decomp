/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

typedef struct {
    u8 pad0[0xE0];
    f32 x;
    u8 padE4[0x240 - 0xE4];
} Player;

extern Player Pes6MatchPlayers[];
extern s32 func_00BDB8B0(Player *);

#define FIRST(t) ((t) == 0 ? 12 : 1)

f32 func_00BC2A30(s32 team) {
    s32 dir;
    s32 i;
    Player *p;
    f32 second;
    f32 best;
    f32 v;

    dir = (team == 0) ? 1 : -1;
    best = -13465.0f;
    p = &Pes6MatchPlayers[FIRST(team) != 0 ? FIRST(team) : 1];
    for (i = 0; i < 11; i++, p++) {
        if (func_00BDB8B0(p)) {
            v = (f32)dir * p->x;
            if (best < v) {
                second = best;
                best = v;
            } else if (second < v) {
                second = v;
            }
        }
    }
    second -= -64.0f;
    if (second < 0.0f) {
        second = 0.0f;
    }
    return second * (f32)dir;
}
