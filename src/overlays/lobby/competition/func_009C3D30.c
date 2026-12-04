/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_competition_choices.h"

s32 func_009C3D30(s32 enabled)
{
    if (!D_00A7DD58)
        return 0;
    D_00A7DD58->enabled[0] = enabled;
    func_009C3330();
    return 1;
}
