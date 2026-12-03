/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern void SD_call(u32 sound);
extern s32 func_0093B650(s32 slot);

void func_0096A720(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    s32 finished = 0;
    switch (func_0093B650(page->selectedSlot)) {
    case 0:
        break;
    case 1:
    case -2:
        finished = 1;
        page->message = 0x1fb0061;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x1fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(8);
    }
}
