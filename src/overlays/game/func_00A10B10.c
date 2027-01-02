/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"
#include "pes6/match_player.h"
#include "pes6/match_player_index.h"

typedef struct {
    u8 first;
    u8 second;
} SidePick;

s32 func_009975E0(Pes6MatchPlayer *);
s32 func_00B274B0(u8);
extern SidePick D_00591E4F[];

Pes6MatchPlayer *func_00A10B10(Pes6MatchPlayer *p) {
    Pes6MatchPlayer *r;

    if (func_00B274B0(D_00591E4F[p->side ^ 1].first) == 0) {
        return NULL;
    }
    r = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E4F[p->side ^ 1].first)];
    switch (r->role) {
    default:
        if (func_009975E0(r) != 0) {
            break;
        }
    case 0x10:
        if (func_00B274B0(D_00591E4F[p->side ^ 1].second) != 0) {
            r = &Pes6MatchPlayers[Pes6MatchPlayer_Index(D_00591E4F[p->side ^ 1].second)];
        }
    }
    return r;
}
