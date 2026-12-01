/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

s32 func_0030D710(u8 team, u8 slot)
{
    if (team >= 2 || slot >= 32)
        return 0;
    return Pes6MatchSquads[team].setupPlayers[slot].flagCF2;
}
