/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern void SD_call(u32 sound);
extern s32 func_0093B5C0(s32 member);

void func_0096A010(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    s32 finished = 0;
    switch (func_0093B5C0(page->selectedMember)) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x1fb0044;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x1fb003e;
        break;
    case -2:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x20d0025;
        break;
    case -3:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x20d003f;
        break;
    default:
        finished = 1;
        page->message = 0x1fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(8);
    }
}
