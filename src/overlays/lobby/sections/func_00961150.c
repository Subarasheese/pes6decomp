/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_competition_slot.h"
s32 func_00961150(void)
{
    s32 slot;
    if (lobby_slot_list() == 0)
        return 0;
    for (slot = 9; slot >= 0; --slot)
        if ((u8)competitionSlotActive(slot) == 1)
            return slot + 1;
    return 0;
}
