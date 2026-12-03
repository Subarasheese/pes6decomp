/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request_completion.h"

s32 func_009373A0(LobbyNoticeInput *event) {
    if (!event)
        return 0;
    if (event->action == 1) {
        event->active = 1;
        close_dialog_00A43380();
        return 1;
    }
    showPendingRequest();
    if (func_0082C8A0(0x77) == 1) {
        resolveRequest77();
        return 1;
    } else if (func_0082C8A0(0x79) == 1) {
        releaseRemoteConfirmation();
        switch (func_0082C7C0(0x79)) {
        case 0:
            setRequest77Mode(14);
            break;
        case -530:
            setRequest77Mode(14);
            break;
        case -507:
        case -506:
        case -600:
        default:
            setRequest77Mode(14);
            break;
        }
        return 1;
    } else if (func_0082C8A0(0x78) == 1) {
        releaseRemoteConfirmation();
        setRequest77Mode(11);
        return 1;
    } else {
        if (func_0082C5B0(0x77) > 7200) {
            setRequest77Mode(11);
            releaseRemoteConfirmation();
        }
    }
    return 1;
}
