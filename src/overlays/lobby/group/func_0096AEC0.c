/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern void SD_call(u32 sound);

void func_0096AEC0(s32 member) {
    LobbyMemberEntry *page = D_00A68CB0;
    s32 finished = 0;
    switch (func_0093B6C0(member, page->text)) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x20d0003;
        page->result = 1;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x1fb003e;
        page->result = 1;
        break;
    case -2:
        SD_call(0x8c008005);
        page->message = 0x20d0039;
        page->result = 4;
        finished = 1;
        break;
    default:
        SD_call(0x8c008005);
        page->message = 0x1fb003e;
        page->result = 4;
        finished = 1;
        break;
    }
    if (finished) {
        func_0099D030(0);
        D_003EACA4 = 7;
    }
}
