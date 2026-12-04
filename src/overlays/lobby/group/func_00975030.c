/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"
#include "pes6/lobby_allocation.h"

extern s32 func_00969B90(void);
extern s32 func_009E9EC0(void);
extern s32 func_00821570(void);
extern s32 func_009B1360(void);
extern s32 func_00819370(s32 key, s32 selection);
extern s32 func_008187D0(void);
extern s32 func_008214E0(void);
extern void func_009B1630(void);
extern s32 func_008193E0(s32 key, s32 selection);

static inline void resetGroupStages(void) {
    s32 i;
    for (i = 0; i < LOBBY_GROUP_STAGE_COUNT; ++i)
        D_00A68D10[i] = 0;
    D_00A68D28 = 0;
}

s32 func_00975030(s32 member, const char *name) {
    s32 result = 0;
    switch (D_00A68D10[D_00A68D28]) {
    case 0: {
        LobbyGroupDialog *screen;
        D_00A68D30 = func_0099C7F0(sizeof(*screen));
        screen = D_00A68D30;
        screen->message = 0;
        screen->result = 0;
        screen->previousMessage = func_009E9EC0();
        setGroupDialogStage(1);
        break;
    }
    case 1: {
        setGroupDialogStage(2);
        break;
    }
    case 2: {
        func_00974AF0(member);
        break;
    }
    case 3: {
        if (!func_00969B90()) {
            if (func_00821570()) {
                setGroupDialogStage(4);
            }
        } else {
            setGroupDialogStage(4);
        }
        break;
    }
    case 4: {
        func_00974310(member);
        break;
    }
    case 5: {
        func_009731E0();
        break;
    }
    case 6: {
        if (func_009B1360()) {
            setGroupDialogStage(7);
        }
        break;
    }
    case 7: {
        func_00972D20();
        break;
    }
    case 8: {
        func_00972860();
        break;
    }
    case 9: {
        func_00973E60();
        break;
    }
    case 10: {
        func_00973690();
        break;
    }
    case 11: {
        LobbyGroupDialog *screen = D_00A68D30;
        if (!func_00969B90()) {
            if (func_00819370(0x020d001f, -1)) {
                screen->result = 1;
                setGroupDialogStage(13);
            }
        } else {
            func_008187D0();
            screen->result = 1;
            setGroupDialogStage(13);
        }
        break;
    }
    case 12: {
        func_00972500(member, name);
        break;
    }
    case 13: {
        if (func_008214E0()) {
            setGroupDialogStage(14);
        }
        break;
    }
    case 14: {
        LobbyGroupDialog *screen = D_00A68D30;
        func_009B1630();
        result = screen->result;
        if (screen)
            func_0099C7C0(screen);
        resetGroupStages();
        break;
    }
    case 15: {
        LobbyGroupDialog *screen = D_00A68D30;
        if (!func_00969B90()) {
            if (func_008193E0(screen->message, -1)) {
                screen->result = 4;
                setGroupDialogStage(13);
            }
        } else {
            func_008187D0();
            screen->result = 1;
            setGroupDialogStage(13);
        }
        break;
    }
    }
    return result;
}
