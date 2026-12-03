/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_participant_list.h"

s32 func_0081CBB0(s32 value)
{
    s32 index;
    if (D_008A3D18 == 0)
        return 0;
    for (index = 0; index < 4; ++index)
        func_0081B660(D_008A3CF0, index, value);
    return 1;
}
