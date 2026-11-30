/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_dialog.h"

s32 func_00805950(void)
{
    NetworkDialogState *state = &D_0088AB70;

    if (!state)
        return 0;
    if (state)
        state->mode3C = 2;
    return 1;
}
