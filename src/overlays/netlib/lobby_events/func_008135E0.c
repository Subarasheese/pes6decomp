/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_request_completion.h"

s32 func_008135E0(const NetworkDialogEvent *event) {
    if (!event)
        return 0;
    if (event->status == 1) {
        close_dialog_008A3390();
        return 1;
    }
    showPendingRequest();
    if (func_0082C8A0(0x50) == 1) {
        resolveRequest50();
        return 1;
    } else if (func_0082C8A0(0x52) == 1) {
        releaseRemoteConfirmation();
        setRequest50Mode(13);
        return 1;
    } else {
        if (func_0081EC20(0x1000))
            setRequest50Mode(9);
        if (func_0082C5B0(0x50) > 7200) {
            setRequest50Mode(13);
            releaseRemoteConfirmation();
        }
    }
    return 1;
}
