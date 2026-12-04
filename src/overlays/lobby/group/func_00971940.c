/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_choices.h"

extern u8 func_0081EAE0(void), func_0081EB20(void);
extern s32 func_009B3220(void);
extern void func_009B3170(s32 mode), func_009B3230(s32 x, s32 y), func_009B32F0(s32 direction);
extern s32 SD_call(s32 sound);
extern s32 func_0081EB60(s32 mask);
extern s32 func_0081EC20(s32 mask);

void func_00971940(void) {
    LobbyGroupMemberPicker *page = D_00A68CF8;
    s32 x = func_0081EB20(), y = func_0081EAE0();
    if (func_0081EC20(0x4000)) {
        page->member = func_0093D140(func_009B3220());
        func_009B3170(0);
        SD_call(0x84028400);
        func_009717C0(6);
    } else if (func_0081EC20(0x1000)) {
        page->result = 1;
        SD_call(0x84008401);
        func_009717C0(5);
    } else if (x || y) {
        func_009B3230(x, y);
    } else if (func_0081EB60(0x10)) {
        func_009B32F0(0x10);
    } else if (func_0081EB60(0x40)) {
        func_009B32F0(0x40);
    }
    if (func_00969B90()) {
        page->result = 1;
        func_009717C0(5);
    }
}
