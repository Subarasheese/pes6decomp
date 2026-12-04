/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_action_widgets.h"

extern s32 func_0093D4B0(void);

s32 func_009B1150(void) {
    switch (func_0093D4B0()) {
    case 0:
    case 2:
    case 3:
        return 3;
    case 1:
        return 6;
    default:
        return 3;
    }
}
