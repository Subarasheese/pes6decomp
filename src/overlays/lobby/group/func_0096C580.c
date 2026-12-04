/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern u32 func_001C80F0(const char *text);
extern s32 func_0081EB60(s32);
extern s32 func_0081EC20(s32);
extern void func_009AF5B0(u32 selection);
extern u32 func_009AF5E0(void);
extern void func_009AF600(s32 direction);

void func_0096C580(void) {
    LobbyGroupSession *page = func_00969AF0();
    if (!func_00969B90()) {
        if (func_0081EC20(0x4000)) {
            switch (func_009AF5E0()) {
            case 0:
                func_009717C0(4);
                break;
            case 1:
                func_009717C0(6);
                break;
            }
            func_009AF5B0(2);
            SD_call(0x84028400);
        } else if (func_0081EC20(0x1000)) {
            if (func_001C80F0(page->text)) {
                func_009717C0(9);
            } else {
                page->result = 1;
                func_009717C0(10);
            }
            SD_call(0x84008401);
        } else if (func_0081EB60(0x10)) {
            func_009AF600(0x10);
        } else if (func_0081EB60(0x40) && func_001C80F0(page->text)) {
            func_009AF600(0x40);
        }
    } else {
        page->result = 1;
        func_009717C0(10);
    }
}
