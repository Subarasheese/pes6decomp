/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/formation_opponent.h"

void func_008B3090(FormationMenuTeam *team, s32 setup) {
    if (func_008BF0E0() && (!func_008BC3B0() || team->side == 0)) {
        func_008BDAB0(&team->options, 0, team->side, setup, 1, 0);
        copyFormationOpponent(team);
    } else {
        func_008BDAB0(&team->options, 0, team->side, setup, 0, 0);
    }
}
