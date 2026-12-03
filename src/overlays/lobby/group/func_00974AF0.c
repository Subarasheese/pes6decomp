/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern void func_009B1510(s32 member, s64 enabled);
extern s32 func_009B1750(s32 member);
extern s32 func_00969B30(void);
extern s32 func_0093CCC0(void);
extern s32 func_0093D4B0(void);

void func_00974AF0(s32 member) {
    LobbyGroupDialog *screen = D_00A68D30;
    switch (func_009B1750(member)) {
    case 0: {
        break;
    }
    case 1: {
        if (func_00969B30())
            screen->selection = 1;
        else if (member != func_0093CCC0() && func_0093D4B0())
            screen->selection = 2;
        else if (func_0093D4B0() == 1)
            screen->selection = 3;
        else
            screen->selection = 0;
        setGroupDialogStage(3);
        break;
    }
    case 2: {
        SD_call(0x8c008005);
        screen->message = 0x01fb003e;
        func_009B1510(member, 0);
        setGroupDialogStage(15);
        break;
    }
    case 3: {
        SD_call(0x8c008005);
        screen->message = 0x020d0039;
        func_009B1510(member, 0);
        setGroupDialogStage(15);
        break;
    }
    }
}
