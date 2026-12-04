/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern s32 func_008186E0(s32 message, s32 accept, s32 cancel, s32 selection, s32 mode);
extern void func_009AFC00(s32 mode);

void func_0096A7D0(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    s32 accept = func_001F08B0(0x6c0006);
    s32 cancel = func_001F08B0(0x6c0007);
    switch (func_008186E0(func_001F08B0(0x020d0022), accept, cancel, 0, 1)) {
    case 0:
    case 1:
        break;
    case 2:
        func_009717C0(7);
        func_0099D030(1);
        break;
    case 3:
        func_009717C0(5);
        func_009AFC00(0);
        break;
    }
    if (func_00969B90()) {
        func_00817C00();
        func_0099D030(0);
        func_009717C0(9);
        page->result = 1;
    }
}
