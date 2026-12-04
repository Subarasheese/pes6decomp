/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_009E02A0(void);

void func_0096D590(void) {
    LobbyGroupSession *page = func_00969AF0();
    if (!func_00969B90()) {
        switch (func_009E02A0()) {
        case 0:
            break;
        case 1:
            SD_call(0x84028400);
            page->member = func_0093C0A0(func_009E0290());
            page->memberKey = func_0093C090(func_009E0290());
            func_009717C0(3);
            break;
        case 2:
            page->result = 1;
            func_009717C0(9);
            break;
        }
    } else {
        page->result = 1;
        func_009717C0(9);
    }
}
