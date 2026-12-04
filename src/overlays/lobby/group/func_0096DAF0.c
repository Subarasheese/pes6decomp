/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern s32 func_00817A30(s32);
extern void func_009C2B70(void);

void func_0096DAF0(void) {
    LobbyGroupSettings *page = D_00A68CC0;
    if (!func_00969B90()) {
        switch (func_00817A30(0x6c0084)) {
        case 0:
        case 1:
            break;
        case 2:
            page->result = 1;
            func_009717C0(7);
            break;
        case 3:
            func_009C2B70();
            func_009717C0(3);
            break;
        }
    } else {
        func_00817C00();
        page->result = 1;
        func_009717C0(7);
    }
}
