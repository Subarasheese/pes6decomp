/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_player.h"

extern u8 func_00BEC520(void);
extern s32 func_00277360(Pes6SquadPlayerStatus *status);

s32 func_00992B70(void)
{
    s32 index;
    Pes6MatchPlayer *player;
    if (func_00BEC520() != 0xff)
        index = (s32)func_00BEC520() % 23;
    else
        index = 1;
    player = &Pes6MatchPlayers[index];
    return func_00277360(&Pes6MatchSquads[player->team].players[player->slot].status) != 0;
}
