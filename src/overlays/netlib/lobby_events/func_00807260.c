/* compiler: mwcc-3.0.1b198 */
#include "pes6/netlib_dialog.h"

s32 func_00807260(void)
{
    NetworkDialogState *state = &D_0088ADB0;

    if (!state)
        return 0;
    if (state)
        state->mode6C = 2;
    return 1;
}
