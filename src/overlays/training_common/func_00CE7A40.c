/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_player_groups.h"

s32 func_00CE7A40(s32 *count, s32 group)
{
    if (group < 0 || group >= TRAINING_POSITION_GROUPS)
        return 0;
    if (!count)
        return 0;
    *count = D_00CFF530.groups[group].count;
    return 1;
}
