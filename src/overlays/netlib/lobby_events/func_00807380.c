/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_dialog.h"

s32 func_00807380(void) {
    NetworkDialogState *state = &D_0088ADB0;
    if (!state)
        return 0;
    state->missingMessage = 1;
    return 1;
}
