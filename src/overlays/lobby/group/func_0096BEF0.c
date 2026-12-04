/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern s32 func_008186E0(s32 text, s32 accept, s32 cancel, s32 selection, s32 mode);
extern s32 func_0099D030(s64 enabled);

void func_0096BEF0(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 accept = func_001F08B0(0x6c0006);
    s32 cancel = func_001F08B0(0x6c0007);
    if (!func_00969B90()) {
        switch (func_008186E0(func_001F08B0(0x020d0019), accept, cancel, 0, 1)) {
        case 0:
        case 1:
            break;
        case 2:
            func_009717C0(2);
            func_0099D030(1);
            break;
        case 3:
            page->result = 1;
            func_009717C0(4);
            break;
        }
    } else {
        func_00817C00();
        page->result = 1;
        func_009717C0(4);
    }
}
