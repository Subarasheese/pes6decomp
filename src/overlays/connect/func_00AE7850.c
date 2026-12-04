/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/connect_dialog.h"

s32 func_00AE7850(void)
{
    ConnectDialog *dialog = D_00B02688->dialog;
    ConnectDialog **slot = &D_00B02688->dialog;
    if (dialog != 0) {
        func_00AECE40(dialog);
        *slot = 0;
    }
    return 1;
}
