/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern void func_009AF5B0(u32 mode);
extern s32 func_008186E0(s32 message, s32 accept, s32 cancel, s32 selection, s32 mode);

void func_0096AFC0(void) {
    LobbyMemberEntry *page = D_00A68CB0;
    s32 accept = func_001F08B0(0x6c0006);
    s32 cancel = func_001F08B0(0x6c0007);
    switch (func_008186E0(func_001F08B0(0x020d0002), accept, cancel, 0, 1)) {
    case 0:
    case 1:
        break;
    case 2:
        D_003EACA4 = 6;
        func_0099D030(1);
        break;
    case 3:
        func_009AF5B0(0);
        D_003EACA4 = 2;
        break;
    }
    if (func_00969B90()) {
        func_00817C00();
        func_0099D030(0);
        D_003EACA4 = 9;
        page->result = 1;
    }
}
