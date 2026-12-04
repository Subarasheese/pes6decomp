/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
#include "pes6/match_event_phase.h"
#include "pes6/match_actor_recovery.h"

extern s32 func_00AFBAB0(s32 id);

void func_00BFA810(s32 playerId, s32 wholeSide) {
    Pes6MatchPlayer *player;
    s32 count, i;
    if (wholeSide == 0) {
        count = 1;
        player = Pes6MatchPlayer_Get((u8)playerId);
    } else {
        count = 11;
        player = &Pes6MatchPlayers[(u8)func_00AFBAB0((u8)playerId) != 0xff
                                       ? (u8)func_00AFBAB0((u8)playerId) % 23
                                       : 1];
    }
    for (i = 0; i < count; i++, player++) {
        if (func_00274180(player))
            func_00272840(player);
    }
}
