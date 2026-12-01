/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_request_dialog.h"

extern s32 func_0081EC20(s32 button);

static inline void setLobbyDialogMode(s32 mode)
{
    NetworkDialogState *state = &D_00A435D0;
    if (state)
        state->mode3C = mode;
}

s32 func_00939FD0(const NetworkDialogEvent *event)
{
    if (!event)
        return 0;
    if (event->status == 1) {
        close_dialog_00A435D0();
        return 1;
    }
    if (func_0082C8A0(0x66) == 1) {
        releaseRemoteConfirmation();
        switch (func_0082C7C0(0x66)) {
        case 0:
            setLobbyDialogMode(6);
            break;
        case -716:
            setLobbyDialogMode(14);
            break;
        case -525:
        case -507:
        case -512:
            setLobbyDialogMode(11);
            break;
        case -523:
            setLobbyDialogMode(12);
            break;
        case -522:
            setLobbyDialogMode(11);
            break;
        default:
            setLobbyDialogMode(11);
            break;
        }
    } else {
        if (func_0081EC20(0x1000))
            setLobbyDialogMode(7);
        if (func_0082C5B0(0x66) > 7200) {
            setLobbyDialogMode(11);
            releaseRemoteConfirmation();
        }
    }
    return 1;
}
