/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_navigation.h"

extern void func_00979F40(void), func_0097A020(void);
extern s32 func_0097A0B0(void);
extern s32 func_00821570(void);

u8 func_00978150(void) {
    if (D_00A68D58->interrupted)
        func_0097A020();
    else if (!func_00821570())
        return 0;
    switch (func_0097A0B0()) {
    case 1:
        D_00A68D58->stage = 11;
        D_00A68D58->action = 1;
        break;
    case 2:
        openLobbyGroupPage(2);
        break;
    case 3:
        openLobbyGroupPage(3);
        break;
    case 4:
        openLobbyGroupPage(4);
        break;
    case 5:
        openLobbyGroupPage(5);
        break;
    case 6:
        func_00979F40();
        func_00979FF0(0);
        D_00A68D58->stage = 6;
        break;
    case 7:
        openLobbyGroupPage(7);
        break;
    case 8:
        openLobbyGroupPage(8);
        break;
    }
    return 0;
}
