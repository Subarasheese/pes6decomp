/* compiler: mwcc-3.0.1b210 */
#include "pes6/connect_dialog.h"

extern s32 func_002F39A0(void *control);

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
        if (dialog->event) {
            ConnectDialogStatus *status = func_00AEECB0(dialog->event);
            if (status)
                status->closeRequested = 1;
        }
        func_002F39A0(dialog->control);
        if (!(D_00B02B84[0] <= 0.0f))
            D_00B02B84[0] -= 1.0f;
    }
}
