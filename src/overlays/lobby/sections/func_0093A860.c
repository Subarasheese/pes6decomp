/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_dialog.h"

s32 func_0093A860(void) {
    NetworkDialogState *state = &D_00A435D0;
    if (!state)
        return 0;
    state->missingMessage = 1;
    return 1;
}
