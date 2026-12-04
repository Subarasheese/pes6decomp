/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_0099D030(s64 enabled);
extern s32 func_0093C460(void *dialog);

void func_00972860(void) {
    LobbyGroupDialog *screen = D_00A68D30;
    switch (func_0093C460(screen->dialog)) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        setGroupDialogStage(3);
        break;
    case -1:
        SD_call(0x8c008005);
        func_0099D030(0);
        screen->message = 0x01fb003e;
        setGroupDialogStage(15);
        break;
    default:
        SD_call(0x8c008005);
        func_0099D030(0);
        screen->message = 0x01fb003e;
        setGroupDialogStage(15);
        break;
    }
}
