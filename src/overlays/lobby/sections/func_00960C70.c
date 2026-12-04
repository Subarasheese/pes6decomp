/* compiler: mwcc-3.0.1b198-O3 */
#pragma inline_depth(16)
#include "pes6/lobby_competition_slot.h"

extern s32 func_00960A30(s32 index);

s32 func_00960C70(void)
{
    s32 slot, points = 0;
    if (lobby_slot_list() == 0)
        return 0;
    for (slot = 0; slot < 10; ++slot) {
        if ((u8)competitionSlotActive(slot) == 1) {
            switch (func_00960A30(slot)) {
            case 0:
                points += 3;
                break;
            case 1:
                ++points;
                break;
            case 2:
                break;
            }
        }
    }
    return points;
}
