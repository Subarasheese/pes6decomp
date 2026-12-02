/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_competition_slot.h"
s32 func_00960D80(void)
{
    s32 slot, difference = 0;
    if (lobby_slot_list() == 0)
        return 0;
    for (slot = 0; slot < 10; ++slot) {
        if ((u8)competitionSlotActive(slot) == 1) {
            difference += competitionSlotGoalsFor(slot);
            difference -= competitionSlotGoalsAgainst(slot);
        }
    }
    return difference;
}
