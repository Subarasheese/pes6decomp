/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
extern s32 func_00AFBAB0(s32 id);
s32 func_002774E0(u8 id) {
    s32 found = 0, start, i = 0;
    Pes6MatchPlayer *player;
    if ((u8)func_00AFBAB0(id) != 0xff)
        start = ((u8)func_00AFBAB0(id)) % 23;
    else
        start = 1;
    player = &Pes6MatchPlayers[start];
    for (; i < 11; ++i, ++player) {
        if (Pes6MatchSquads[player->team].setupPlayers[player->slot].extra.second.bytes[0]) {
            found = 1;
            break;
        }
    }
    return found;
}
