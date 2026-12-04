/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"
#include "pes6/netlib_dialog.h"

extern s32 func_00817AD0(s32 message);

void func_00977350(void) {
    LobbyGroupTextPage *page = D_00A68D50;
    switch (func_00817AD0(0x01fb0039)) {
    case 0:
        break;
    case 1:
    case 2:
        page->result = 1;
        func_009717C0(9);
        break;
    case 3:
        func_009717C0(2);
        break;
    }
    if (func_00969B90()) {
        func_00817C00();
        page->result = 1;
        func_009717C0(9);
    }
}
