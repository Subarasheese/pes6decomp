/* compiler: mwcc-3.0.1b151 */
#pragma opt_propagation off
#include "pes6/match_player.h"

extern s32 func_0099D910(void);

void func_0099D520(Pes6MatchPlayer *actor)
{
    s32 scale = (u8)func_0099D910();
    const Pes6SquadPlayer *member = &Pes6MatchSquads[actor->team].players[actor->slot];
    actor->scaledRating = member->rating7f & 0x7f;
    actor->scaledRating = actor->scaledRating * scale / 9;
    if (actor->scaledRating >= 100)
        actor->scaledRating = 99;
}
