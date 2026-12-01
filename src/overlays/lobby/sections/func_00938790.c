/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_dialog.h"

s32 func_00938790(void) {
    NetworkDialogState *state = &D_00A43380;
    if (!state)
        return 0;
    state->missingMessage = 1;
    return 1;
}
