/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_choices.h"

#include "pes6/lobby_member_action_widgets.h"
extern s32 SD_call(s32 sound);
extern s32 func_0081EB60(s32 mask);
extern s32 func_0081EC20(s32 mask);

void func_009764A0(void) {
    LobbyGroupMatchPicker *page = D_00A68D38;
    if (func_0081EC20(0x4000)) {
        page->listIndex = func_009B4D50();
        SD_call(0x84028400);
        func_009717C0(4);
    } else if (func_0081EC20(0x1000)) {
        page->result = 1;
        SD_call(0x84008401);
        func_009717C0(4);
    } else if (func_0081EB60(0x10)) {
        func_009B4DC0(0x10, func_009B1150());
    } else if (func_0081EB60(0x40)) {
        func_009B4DC0(0x40, func_009B1150());
    }
    if (func_00969B90()) {
        page->result = 1;
        func_009717C0(4);
    }
}
