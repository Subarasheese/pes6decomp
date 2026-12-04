/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_competition_slot.h"

s32 func_00960A30(s32 index) {
    u16 goalsFor;
    u8 goalsAgainst;
    if ((u8)competitionSlotActive(index) == 0)
        return 3;
    goalsFor = competitionSlotGoalsFor(index);
    goalsAgainst = competitionSlotGoalsAgainst(index);
    if (goalsFor < goalsAgainst)
        return 2;
    return goalsAgainst >= goalsFor;
}
