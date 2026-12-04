/* compiler: mwcc-3.0.1b151 */
#include "pes6/match_player.h"
Pes6SquadState8 *func_00277C40(u8 id) {
    s32 slot = Pes6MatchPlayer_Get(id)->slot;
    return &Pes6MatchSquads[Pes6MatchPlayer_Get(id)->team].setupPlayers[slot].extra.second;
}
