/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

extern Pes6MatchPlayer *func_0098EC40(s32 team);

s32 func_0098ED30(u8 id)
{
    Pes6MatchPlayer *player;
    if (id == 0xff)
        player = func_0098EC40(1);
    else
        player = Pes6MatchPlayer_Get(id);
    return player->field20D;
}
