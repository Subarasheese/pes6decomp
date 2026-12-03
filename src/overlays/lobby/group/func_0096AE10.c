/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern void func_009AF5B0(u32 mode);
extern s32 func_00817AD0(s32 message);

void func_0096AE10(void) {
    LobbyMemberEntry *page = D_00A68CB0;
    switch (func_00817AD0(0x01fb0039)) {
    case 0:
        break;
    case 1:
    case 2:
        page->result = 2;
        D_003EACA4 = 9;
        break;
    case 3:
        func_009AF5B0(0);
        D_003EACA4 = 2;
        break;
    }
    if (func_00969B90()) {
        func_00817C00();
        page->result = 2;
        D_003EACA4 = 9;
    }
}
