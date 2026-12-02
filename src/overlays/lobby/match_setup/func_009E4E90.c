/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_setup_widgets.h"

s32 func_009E4E90(s32 enabled)
{
    u8 visible;
    if (!D_00A7DF10)
        return 0;
    visible = enabled != 0;
    D_00A7DF10->thirdVisible = visible;
    func_001D7D60(D_00A7DF10->widgets[2], visible);
    return 1;
}
