/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_squad_lookup.h"

extern s32 func_00288670(s32 value, s32 scale);

s32 func_003416B0(s32 player) {
    const Pes6SquadSetupPlayer *squad = (const Pes6SquadSetupPlayer *)matchSquadPlayer((u8)player);
    s32 scaled = func_00288670(squad->current.base[0x13] & 0x7f, 50);
    if (scaled > 90)
        return 1;
    return 0;
}
