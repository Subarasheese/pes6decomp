/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_00817AD0(s32 key);
extern s32 func_00817C00(void);
extern s32 func_00969B90(void);
extern s32 func_0099D030(s64 enabled);

void func_00973E60(void) {
    LobbyGroupDialog *screen = D_00A68D30;
    if (!func_00969B90()) {
        switch (func_00817AD0(0x020d001e)) {
        case 0:
            break;
        case 1:
            break;
        case 2:
            func_0099D030(1);
            setGroupDialogStage(10);
            break;
        case 3:
            setGroupDialogStage(3);
            break;
        }
    } else {
        func_00817C00();
        screen->result = 1;
        setGroupDialogStage(13);
    }
}
