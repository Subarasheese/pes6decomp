/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_panel.h"

s32 func_009E0A20(s8 option)
{
    if (D_00A7DEE8 == 0)
        return 0;
    D_00A7DEE8->option = option;
    func_009E08B0(D_00A7DEE8->selection);
    return 1;
}
