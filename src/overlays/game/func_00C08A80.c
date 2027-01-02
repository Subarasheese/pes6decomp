/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

typedef struct {
    u8 pad0[0x24];
    s32 kind;
} Pes6Event;

typedef s32 (*Pes6EventFn)(Pes6MatchPlayer *p, Pes6Event *e);

extern Pes6EventFn D_00C9F140[11];
extern u8 D_00591E4C[];

s32 func_00C08A80(Pes6MatchPlayer *p, Pes6Event *e) {
    s32 r = D_00C9F140[e->kind % 11](p, e);
    s32 id = D_00591E4C[0];

    if (id != 0) {
        if (p->side != Pes6MatchPlayers[Pes6MatchPlayer_Index((u8)id)].side) {
            r = 1;
        }
    }
    return r;
}
