/* compiler: mwcc-3.0.1b151 */
#pragma opt_repositioncode off
#pragma opt_propagation off
#include "pes6/match_squad_eligibility.h"

s32 func_00BDB8B0(const Pes6MatchPlayer *player) {
    s32 ready = 0;
    if (matchSquadPlayerEligible(player) && player->role != 255)
        ready = 1;
    return ready;
}
