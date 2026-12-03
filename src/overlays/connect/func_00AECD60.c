/* compiler: mwcc-3.0.1b210 */
#include "pes6/connect_dialog.h"

void func_00AECD60(ConnectDialog *dialog, s32 *closed)
{
    if (dialog) {
        if (dialog->event) {
            ConnectDialogStatus *status = func_00AEECB0(dialog->event);
            s32 complete = 1;
            if (status) {
                status->closed = closed;
                complete = 0;
            }
            if (closed)
                *closed = complete;
        }
        requestConnectDialogClose(dialog);
    }
}
