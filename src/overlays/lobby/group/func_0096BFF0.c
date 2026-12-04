/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_00938790(void);
extern s32 func_009387C0(s32 member);
extern void func_009E0260(void);
extern void func_009E0370(s32 count, s32 selection);

void func_0096BFF0(void) {
    LobbyGroupSession *page = func_00969AF0();
    if (func_00969B90())
        func_00938790();
    switch (func_009387C0(page->member)) {
    case 0:
        break;
    case 1:
        page->changed = 1;
        page->result = 1;
        func_009717C0(5);
        break;
    case 2:
        func_009E0370(func_0093C740(), -1);
        func_009E0260();
        if (func_0093C740()) {
            func_009717C0(1);
        } else {
            SD_call(0x8c008005);
            func_009717C0(2);
        }
        break;
    }
}
