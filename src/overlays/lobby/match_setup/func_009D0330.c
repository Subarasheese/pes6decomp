/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_setup_page.h"

extern void func_001D7D60(void *widget, u8 visible);

s32 func_009D0330(s32 requested)
{
    u8 visible;
    if (!D_00A7DDF8)
        return 0;
    if (requested) {
        visible = 1;
        D_00A7DDF8->requested = 1;
    } else {
        D_00A7DDF8->requested = 0;
        visible = 0;
    }
    if (!D_00A7DDF8->enabled)
        visible = 0;
    func_001D7D60(D_00A7DDF8->visibilityControl, visible);
    return 1;
}
