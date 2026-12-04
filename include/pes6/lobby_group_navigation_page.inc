#include "pes6/lobby_group_navigation.h"

extern void GROUP_PAGE_INTERRUPT(void), GROUP_PAGE_CLOSE(void);
extern s32 GROUP_PAGE_UPDATE(void);

u8 GROUP_PAGE(void) {
    if (D_00A68D58->interrupted)
        GROUP_PAGE_INTERRUPT();
    switch (GROUP_PAGE_UPDATE()) {
    case 0:
        break;
    case 1:
#if GROUP_PAGE_SHOW_FIRST
        func_00979FF0(1);
        GROUP_PAGE_CLOSE();
#else
        GROUP_PAGE_CLOSE();
        func_00979FF0(1);
#endif
        resumeLobbyGroupPage(1);
        break;
    case 2:
        GROUP_PAGE_CLOSE();
#if GROUP_PAGE_CAN_EXIT
        D_00A68D58->action = 2;
        D_00A68D58->stage = 11;
        break;
    case 3:
        GROUP_PAGE_CLOSE();
#endif
        resumeLobbyGroupPage(10);
        break;
    }
    return 0;
}
