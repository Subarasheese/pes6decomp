/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_00969B90(void);
extern s32 func_0099C760(void);
extern s32 func_0099C730(s32 message);
extern void func_009B1510(s32 member, s64 enabled);
extern s32 func_0081EC20(s32 key);

void func_00974310(s32 member) {
    LobbyGroupDialog *screen = D_00A68D30;
    if (func_0081EC20(0x4000)) {
        switch (screen->selection) {
        case 0: {
            break;
        }
        case 1: {
            SD_call(0x84028400);
            setGroupDialogStage(9);
            break;
        }
        case 2: {
            SD_call(0x84028400);
            func_009B1510(member, 0);
            func_0099C760();
            func_0099C730(0x020c0003);
            setGroupDialogStage(12);
            break;
        }
        case 3: {
            SD_call(0x84028400);
            setGroupDialogStage(5);
            break;
        }
        }
    } else if (func_0081EC20(0x1000)) {
        screen->result = 1;
        SD_call(0x84008401);
        setGroupDialogStage(13);
    }
    if (func_00969B90()) {
        screen->result = 1;
        setGroupDialogStage(13);
    }
}
