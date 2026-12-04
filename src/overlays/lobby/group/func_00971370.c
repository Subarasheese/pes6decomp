/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"

extern s32 func_0093D300(const s8 *name);
extern s32 SD_call(s32 sound);

void func_00971370(void) {
    LobbyGroupRequestPage *page = D_00A68CD8;
    s32 finished = 0;
    switch (func_0093D300(func_00964180())) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x020d0000;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    case -2:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x020d0001;
        break;
    case -3:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01f50013;
        break;
    }
    if (finished) {
        func_00964140();
        func_0099D030(0);
        func_009717C0(4);
    }
}
