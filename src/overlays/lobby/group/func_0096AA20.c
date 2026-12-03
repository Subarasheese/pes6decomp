/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_00821570(void);
extern void SD_call(u32 sound);

void func_0096AA20(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    if (!func_00969B90()) {
        if (func_00821570()) {
            if (page->result != 4 && func_0093AF60()) {
                func_009717C0(5);
            } else {
                if (!func_0093AF60()) {
                    page->message = 0x020d0023;
                } else {
                    page->message = 0x01fb003e;
                }
                SD_call(0x8c008005);
                func_009717C0(11);
            }
        }
    } else {
        func_009717C0(5);
    }
}
