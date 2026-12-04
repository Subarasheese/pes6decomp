/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_choices.h"

extern s32 SD_call(s32 sound);
extern s32 func_0081EB60(s32 mask);
extern s32 func_0081EC20(s32 mask);

void func_009703A0(void) {
    LobbyGroupChoicePage *page = D_00A68CC8;
    if (func_0081EC20(0x4000)) {
        s32 index = func_009B4D50();
        page->optionIndex = index;
        {
            s32 choices[2] = {0, 1};
            page->selection = choices[index];
        }
        SD_call(0x84028400);
        func_009717C0(4);
    } else if (func_0081EC20(0x1000)) {
        page->result = 1;
        SD_call(0x84008401);
        func_009717C0(4);
    } else if (func_0081EB60(0x10)) {
        func_009B4DC0(0x10, func_009B19D0());
    } else if (func_0081EB60(0x40)) {
        func_009B4DC0(0x40, func_009B19D0());
    }
    if (func_00969B90()) {
        page->result = 1;
        func_009717C0(4);
    }
}
