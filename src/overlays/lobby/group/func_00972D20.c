/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_00969B90(void);
extern s32 func_0099D030(s64 enabled);
extern s32 func_00D14030(void);
extern void func_009B1220(void *dialog, s32 response);

void func_00972D20(void) {
    LobbyGroupDialog *screen = D_00A68D30;
    if (!func_00969B90()) {
        switch (func_00D14030()) {
        case 0:
            break;
        case 2:
            func_009B1220(screen->dialog, 2);
            setGroupDialogStage(3);
            break;
        case 1:
            func_009B1220(screen->dialog, 1);
            func_0099D030(1);
            setGroupDialogStage(8);
            break;
        }
    } else {
        func_009B1220(screen->dialog, 2);
        screen->result = 1;
        setGroupDialogStage(13);
    }
}
