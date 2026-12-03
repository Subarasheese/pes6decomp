/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_0099C760(void);
extern s32 func_0099C730(s32 message);
extern void func_009B1510(s32 member, s64 enabled);
extern s32 func_0096B920(s32 member, const char *name);

void func_00972500(s32 member, const char *name) {
    LobbyGroupDialog *screen = D_00A68D30;
    switch (func_0096B920(member, name)) {
    case 0: {
        break;
    }
    case 1:
    case 2: {
        func_009B1510(member, 1);
        func_0099C760();
        func_0099C730(screen->previousMessage);
        setGroupDialogStage(3);
        break;
    }
    case 4: {
        screen->result = 4;
        func_0099C760();
        func_0099C730(screen->previousMessage);
        setGroupDialogStage(13);
        break;
    }
    }
}
