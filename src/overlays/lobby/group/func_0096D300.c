/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0093B770(s32 member, s32 option);
extern s32 func_0099D030(s64 enabled);

void func_0096D300(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 finished = 0;
    switch (func_0093B770(page->memberKey, page->option)) {
    case 0:
        break;
    case 1:
        finished = 1;
        switch (page->option) {
        case 1:
            page->message = 0x020d0028;
            break;
        case 0:
            page->message = 0x020d0029;
            break;
        default:
            page->message = 0x01fb003e;
            break;
        }
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    case -2:
        SD_call(0x8c008005);
        finished = 1;
        switch (page->option) {
        case 1:
            page->message = 0x020d003e;
            break;
        default:
            page->message = 0x01fb003e;
            break;
        }
        break;
    case -3:
        finished = 1;
        page->message = 0x020d0041;
        break;
    default:
        finished = 1;
        page->message = 0x01fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(7);
    }
}
