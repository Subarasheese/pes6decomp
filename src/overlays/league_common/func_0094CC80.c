/* compiler: mwcc-3.0.1b198 */
#include "pes6/league_player_fitness.h"
#include "pes6/match_squad_field.h"
#include "pes6/match_side_formation.h"

#include "pes6/saved_roster.h"

extern u16 Pes6MatchContext[];

s32 func_0094CC80(u8 team, u8 index) {
    u16 id = func_00225680(team) & 65535U;
    s32 side;
    s32 role;
    s32 start, finish, change, result;
    if (id == 65535)
        return 0;
    side = Pes6MatchContext[0] != id;
    start = D_00592A40[side][index].value / 100;
    finish = D_00592A58[side][index].value / 100;
    if (index < FORMATION_STARTERS)
        role = matchSideActiveRole(side, index);
    else
        role = 3;
    change = start - finish;
    if (!start)
        return 0;
    change = change * 100 / start;
    result = func_0094CB40(func_0093DAA0(), change);
    if (role == 0 && result != 0)
        result /= 2;
    return result;
}
