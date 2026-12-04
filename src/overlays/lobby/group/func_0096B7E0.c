/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0081EB60(s32);
extern s32 func_0081EC20(s32);
extern s32 func_009AFB90(void);
extern s32 func_009B4D50(void);
extern void func_009B4DC0(s32 direction, s32 count);

void func_0096B7E0(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    if (func_0081EC20(0x4000)) {
        s32 index = func_009B4D50();
        s32 choices[4] = {0, 1, 2, 3};
        page->selection = choices[index];
        SD_call(0x84028400);
        func_009717C0(5);
    } else if (func_0081EC20(0x1000)) {
        func_009717C0(5);
        SD_call(0x84008401);
        page->action = 1;
    } else if (func_0081EB60(0x10)) {
        func_009B4DC0(16, func_009AFB90());
    } else if (func_0081EB60(0x40)) {
        func_009B4DC0(64, func_009AFB90());
    }
    if (func_00969B90()) {
        func_009717C0(5);
        page->action = 1;
    }
}
