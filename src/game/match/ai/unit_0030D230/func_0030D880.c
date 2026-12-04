/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_squad_value_columns.h"

s32 func_0030D880(s32 *out, u8 id)
{
    Pes6MatchPlayer *player = Pes6MatchPlayer_Get(id);
    Pes6MatchPlayer *valuePlayer = Pes6MatchPlayer_Get(id);

    *out = D_00592A55[valuePlayer->team][valuePlayer->slot].value + D_005929C0[player->team][player->slot].value;
    return 1;
}
