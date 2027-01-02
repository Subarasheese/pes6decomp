/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad0[0x158];
    u32 dist[1]; /* 0x158, by player id */
} Pes6PlayerDist;

extern u8 D_00591F24[];

static inline void apply(Pes6MatchPlayer *p, s32 v) {
    func_0027A600(p, v);
}

void func_00AF7F10(Pes6PlayerDist *self, s32 v) {
    s32 i;
    Pes6MatchPlayer *p;

    for (i = 0, p = &Pes6MatchPlayers[1]; i < 0x16; i++, p++) {
        if ((Pes6MatchPlayer *)self != p) {
            if (D_00591F24[0] == 2 || self->dist[p->id] <= 0x2400000) {
                apply(p, v);
            }
        }
    }
}
