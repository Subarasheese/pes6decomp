/* compiler: mwcc-3.0.1b198-O3 */
#include "pes6/lobby_request_dialog.h"

s32 func_00806980(const NetworkDialogEvent *event)
{
    if (!event)
        return 0;
    if (event->status == 1) {
        netlib_dialog_mode_0088adb0(16);
        releaseNetworkConfirmation();
        return 1;
    }
    if (func_0082C8A0(0x67) == 1) {
        switch (func_0082C7C0(0x67)) {
        case 0:
            netlib_dialog_mode_0088adb0(8);
            break;
        case -703:
            netlib_dialog_mode_0088adb0(13);
            releaseNetworkConfirmation();
            break;
        case -21:
            netlib_dialog_mode_0088adb0(11);
            releaseNetworkConfirmation();
            break;
        default:
            netlib_dialog_mode_0088adb0(14);
            releaseNetworkConfirmation();
            break;
        }
    } else if (func_0082C8A0(0x6b) == 1) {
        releaseNetworkConfirmation();
        netlib_dialog_mode_0088adb0(14);
    } else if (func_0082C8A0(0x69) == 1) {
        releaseNetworkConfirmation();
        netlib_dialog_mode_0088adb0(14);
    } else if (func_0082C5B0(0x67) > 7200) {
        netlib_dialog_mode_0088adb0(14);
        releaseNetworkConfirmation();
    }
    return 1;
}
