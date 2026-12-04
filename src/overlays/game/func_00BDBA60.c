/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"

extern u8 D_00591EE8[];

s32 func_00BDBA60(const Pes6MatchPlayer *player) {
    s32 result = 0;
    u8 other = D_00591EE8[player->side];
    if (player->id != other) {
        if ((f32)player->goalDirection * player->x <
            (f32)player->goalDirection * Pes6MatchPlayers[Pes6MatchPlayer_Index(other)].x)
            result = 1;
    }
    return result;
}
