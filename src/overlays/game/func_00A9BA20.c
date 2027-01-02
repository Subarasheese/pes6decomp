/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"

u8 func_00AFBAB0(u8);

#define MATE_INDEX(p) (func_00AFBAB0((p)->id) + 1 != 0xFF ? func_00AFBAB0((p)->id) + 1 : 1)

s16 func_00A9BA20(Pes6MatchPlayer *self) {
    s32 dir = self->goalDirection;
    Pes6MatchPlayer *p;
    s32 i;
    s16 best;
    f32 d;
    f32 v;

    p = &Pes6MatchPlayers[MATE_INDEX(self)];
    d = dir;
    best = -13465;
    for (i = 0; i < 10; i++, p++) {
        if (p != self && p->info->active) {
            v = d * p->x;
            if (v > best) {
                best = v;
            }
        }
    }
    if (dir * self->x - 2048.0f > dir * best) {
        best = self->x - (dir << 11);
    }
    return best;
}
