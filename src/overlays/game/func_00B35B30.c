/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

/* Stored height; add 148 for cm. */
#define PLAYER_HEIGHT(p) \
    Pes6MatchSquads[(p)->team].setupPlayers[(p)->slot].current.profile.low.height

s32 func_00B35B30(Pes6MatchPlayer **a, Pes6MatchPlayer **b) {
    u32 ha = PLAYER_HEIGHT(*a) + 148;
    u32 hb = PLAYER_HEIGHT(*b) + 148;
    s32 d = ha - hb;

    if (d <= 0) {
        d = -d;
    }
    return d;
}
