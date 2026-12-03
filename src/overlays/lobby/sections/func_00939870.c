/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request_completion.h"

s32 func_00939870(const NetworkDialogEvent *event) {
    if (!event)
        return 0;
    if (event->status == 1) {
        close_dialog_00A435D0();
        return 1;
    }
    showPendingRequest();
    if (func_0082C8A0(0x68) == 1) {
        resolveRequest68();
        return 1;
    } else if (func_0082C8A0(0x69) == 1) {
        releaseRemoteConfirmation();
        setRequest68Mode(11);
        return 1;
    } else {
        switch (func_00942F00()) {
        case 0:
            break;
        case 4:
            setRequest68Mode(8);
            break;
        case 1:
            releaseRemoteConfirmation();
            setRequest68Mode(15);
            break;
        case 2:
        default:
            releaseRemoteConfirmation();
            setRequest68Mode(15);
            break;
        }
    }
    return 1;
}
