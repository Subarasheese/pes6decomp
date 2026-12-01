/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_dialog.h"

s32 func_00805AC0(void) {
    NetworkDialogState *state = &D_0088AB70;
    if (!state)
        return 0;
    state->missingMessage = 1;
    return 1;
}
