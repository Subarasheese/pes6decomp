/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"

#include "pes6/lobby_group_session.h"
extern s32 func_0093B830(void);
extern s32 SD_call(s32 sound);

void func_0096EFF0(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 finished = 0;
    switch (func_0093B830()) {
    case 0:
        break;
    case 1:
        finished = 1;
        page->message = 0x020d0021;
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
        func_009717C0(3);
    }
}
