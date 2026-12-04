/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern s32 func_00AFBA70(s32 player);

static inline Pes6MatchPlayer *opposingPlayer(Pes6MatchPlayer *player) {
    s32 slot;
    if ((u8)func_00AFBA70(player->id) != 255)
        slot = (u8)func_00AFBA70(player->id) % 23;
    else
        slot = 1;
    return &Pes6MatchPlayers[slot];
}
static inline u32 distanceSquaredToOpponent(const Pes6MatchPlayer *player, u8 id) {
    const u32 *distanceSquaredTo = player->distanceSquaredTo;
    return *(distanceSquaredTo + id);
}
void func_00ACCF30(Pes6MatchPlayer *player) {
    Pes6MatchPlayer *opponent = opposingPlayer(player);
    if (player != opponent) {
        u8 id = opponent->id;
        if (distanceSquaredToOpponent(player, id) <= 0x24000U)
            func_0027A5B0(player, id);
    }
}
