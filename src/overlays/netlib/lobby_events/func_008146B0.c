/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_dialog.h"

s32 func_008146B0(void) {
    NetworkDialogState *state = &D_008A3390;
    if (!state)
        return 0;
    state->missingMessage = 1;
    return 1;
}
