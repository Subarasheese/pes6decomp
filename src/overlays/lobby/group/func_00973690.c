/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_0099D030(s64 enabled);
extern s32 func_0093BA60(void);

void func_00973690(void) {
    LobbyGroupDialog *screen = D_00A68D30;
    switch (func_0093BA60()) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        setGroupDialogStage(11);
        break;
    case -1:
        SD_call(0x8c008005);
        func_0099D030(0);
        screen->message = 0x01fb003e;
        setGroupDialogStage(15);
        break;
    case -2:
        SD_call(0x8c008005);
        func_0099D030(0);
        screen->message = 0x020d003c;
        setGroupDialogStage(15);
        break;
    case -3:
        SD_call(0x8c008005);
        func_0099D030(0);
        screen->message = 0x020d0039;
        setGroupDialogStage(15);
        break;
    default:
        func_0099D030(0);
        screen->message = 0x01fb003e;
        setGroupDialogStage(15);
        break;
    }
}
