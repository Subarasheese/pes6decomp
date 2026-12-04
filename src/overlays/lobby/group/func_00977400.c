/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"

extern s32 SD_call(s32 sound);

void func_00977400(void) {
    LobbyGroupTextPage *page = D_00A68D50;
    s32 finished = 0;
    switch (func_0093BF50(page->text)) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x020d001d;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    default:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(7);
    }
}
