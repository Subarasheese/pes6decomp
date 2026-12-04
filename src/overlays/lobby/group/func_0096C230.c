/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0093D200(s32 member, const char *text);
extern s32 func_0099D030(s64 enabled);

void func_0096C230(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 finished = 0;
    switch (func_0093D200(page->member, page->text)) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x020d0014;
        break;
    case -1:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    case -2:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x020d003d;
        break;
    case -3:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x020d0040;
        break;
    default:
        SD_call(0x8c008005);
        finished = 1;
        page->message = 0x01fb003e;
        break;
    }
    if (finished) {
        func_0099D030(0);
        func_009717C0(8);
    }
}
