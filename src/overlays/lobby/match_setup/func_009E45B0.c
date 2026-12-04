/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_caption.h"

u8 func_009E45B0(s32 enabled)
{
    if (D_00A7DF08 == 0)
        return 0;
    D_00A7DF08->selectionEnabled = enabled;
    func_009E47D0(D_00A7DF08->selection);
    return D_00A7DF08->selection;
}
