/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0093D280(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009B40A0(s32 visible);

void func_0096BE00(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 finished = 0;
    switch (func_0093D280()) {
    case 0:
        break;
    case 1:
        page->message = 0x020d001a;
        page->changed = 1;
        func_009B40A0(0);
        finished = 1;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    case -2:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x020d001b;
        break;
    default:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(3);
    }
}
