/* compiler: mwcc-3.0.1b198 */
#include "pes6/lobby_request_dialog.h"

extern s32 func_0081EC20(s32 button);

static inline void setLobbyDialogMode(s32 mode)
{
    NetworkDialogState *state = &D_00A43380;
    if (state)
        state->mode3C = mode;
}

s32 func_00937E30(LobbyNoticeInput *event)
{
    if (!event)
        return 0;
    if (event->action == 1) {
        event->active = 1;
        close_dialog_00A43380();
        return 1;
    }
    func_00819460(0, func_001F08B0(0x02000005), 4.0f, 8.0f, 0, 0, -1, 4.0f, 1062.5f, 0,
                  1, 1, 3, 1, 3, 0);
    if (func_0082C8A0(0x75) == 1) {
        releaseRemoteConfirmation();
        switch (func_0082C7C0(0x75)) {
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
        if (func_0082C5B0(0x75) > 7200) {
            setLobbyDialogMode(11);
            releaseRemoteConfirmation();
        }
    }
    return 1;
}
