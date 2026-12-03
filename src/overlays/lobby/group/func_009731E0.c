/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_00817AD0(s32 key);
extern s32 func_00817C00(void);
extern s32 func_00969B90(void);

void func_009731E0(void) {
    LobbyGroupDialog *screen = D_00A68D30;
    if (!func_00969B90()) {
        switch (func_00817AD0(0x01fb0064)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            setGroupDialogStage(6);
            break;
        case 3:
            setGroupDialogStage(4);
            break;
        }
    } else {
        func_00817C00();
        screen->result = 1;
        setGroupDialogStage(13);
    }
}
