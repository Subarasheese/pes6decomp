/* compiler: mwcc-3.0.1b210 */
#include "pes6/training_player_groups.h"

s32 func_00CE7AA0(TrainingPlayerGroup *out, s32 group)
{
    if (!out)
        return 0;
    if (group < 0 || group >= TRAINING_POSITION_GROUPS)
        return 0;
    *out = D_00CFF530.groups[group];
    return 1;
}
