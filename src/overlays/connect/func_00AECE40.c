/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/connect_dialog.h"

void func_00AECE40(ConnectDialog *dialog)
{
    if (dialog) {
        if (dialog->event) {
            ConnectDialogStatus *status = func_00AEECB0(dialog->event);
            if (status)
                status->closed = 0;
        }
        requestConnectDialogClose(dialog);
    }
}
