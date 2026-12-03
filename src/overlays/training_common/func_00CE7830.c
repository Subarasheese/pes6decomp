/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_player_groups.h"

s32 func_00CE7830(void)
{
    s32 total = 0;
    s32 i;
    for (i = 0; i < TRAINING_POSITION_GROUPS; ++i) {
        s32 count = D_00CFF530.groups[i].count;
        total += count;
        if (count)
            ++total;
    }
    return total;
}
