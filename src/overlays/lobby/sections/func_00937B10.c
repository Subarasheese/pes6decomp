/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request_completion.h"

s32 func_00937B10(LobbyNoticeInput *event) {
    if (!event)
        return 0;
    if (event->action == 1) {
        setRequest77Mode(7);
        return 1;
    }
    showPendingRequest();
    if (func_0082C8A0(0x77) == 1) {
        resolveRequest77();
        return 1;
    } else if (func_0082C8A0(0x78) == 1) {
        releaseRemoteConfirmation();
        setRequest77Mode(11);
        return 1;
    } else {
        if (func_0081EC20(0x1000))
            setRequest77Mode(7);
        if (func_0082C5B0(0x77) > 7200) {
            setRequest77Mode(11);
            releaseRemoteConfirmation();
        }
    }
    return 1;
}
