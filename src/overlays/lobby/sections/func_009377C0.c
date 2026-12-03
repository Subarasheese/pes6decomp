/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request_completion.h"

s32 func_009377C0(const LobbyNoticeInput *event) {
    if (!event)
        return 0;
    showPendingRequest();
    if (func_0082C8A0(0x77) == 1) {
        resolveRequest77();
        return 1;
    } else if (func_0082C8A0(0x78) == 1) {
        releaseRemoteConfirmation();
        setRequest77Mode(11);
        return 1;
    } else {
        switch (func_00942BE0()) {
        case 0:
            break;
        case 4:
            setRequest77Mode(8);
            break;
        case 1:
            releaseRemoteConfirmation();
            setRequest77Mode(15);
            break;
        case 2:
        default:
            releaseRemoteConfirmation();
            setRequest77Mode(15);
            break;
        }
    }
    return 1;
}
