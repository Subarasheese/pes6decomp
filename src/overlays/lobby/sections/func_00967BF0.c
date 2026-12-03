/* compiler: mwcc-3.0.1b198 */
#pragma inline_depth(8)
#include "pes6/lobby_group_dialog.h"

extern s32 func_009A4E10(s32 profile, s32 *selectedId);

void func_00967BF0(void) {
    LobbyGroupSelection *screen = D_003EACA0;
    switch (func_009A4E10(screen->profile, &screen->selectedId)) {
    case 0: {
        break;
    }
    case 1: {
        screen->selectedId = 0;
        screen->result = 1;
        setGroupSelectionStage(5);
        break;
    }
    case 4:
    case 2: {
        screen->selectedId = 0;
        screen->result = 2;
        setGroupSelectionStage(5);
        break;
    }
    case 3: {
        screen->result = 3;
        setGroupSelectionStage(5);
        break;
    }
    default: {
        screen->result = 3;
        setGroupSelectionStage(5);
        break;
    }
    }
}
