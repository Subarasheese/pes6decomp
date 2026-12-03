/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_request_completion.h"

s32 func_00813230(const NetworkDialogEvent *event) {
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
        switch (func_0083C100()) {
        case 0:
            break;
        case 4:
            setRequest50Mode(10);
            break;
        case 1:
            releaseRemoteConfirmation();
            setRequest50Mode(17);
            break;
        case 2:
        default:
            releaseRemoteConfirmation();
            setRequest50Mode(17);
            break;
        }
    }
    return 1;
}
