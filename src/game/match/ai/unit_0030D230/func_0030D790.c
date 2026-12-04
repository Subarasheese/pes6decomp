/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_squad_value_columns.h"

static inline s32 getSquadValue(s32 team, s32 slot)
{
    if (team < 0 || slot < 0 || team >= 2 || slot >= 32)
        return 0;
    return D_00592A55[team][slot].value;
}

s32 func_0030D790(s32 *out, s32 team, s32 slot)
{
    s32 first, second;

    if (team < 0 || slot < 0 || team >= 2 || slot >= 32) {
        *out = 0;
        return 0;
    }
    first = getSquadValue(team, slot);
    second = D_005929C0[team][slot].value;
    *out = first + second;
    return 1;
}
