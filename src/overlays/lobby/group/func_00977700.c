/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_group_text.h"

extern u32 func_009AF5E0(void);
extern s32 SD_call(s32 sound);
extern s32 func_0081EB60(s32 mask);
extern s32 func_0081EC20(s32 mask);

void func_00977700(void) {
    LobbyGroupTextPage *page = D_00A68D50;
    if (!func_00969B90()) {
        if (func_0081EC20(0x4000)) {
            switch (func_009AF5E0()) {
            case 0:
                func_009717C0(3);
                break;
            case 1:
                func_009717C0(5);
                break;
            }
            SD_call(0x84028400);
            func_009AF5B0(2);
        } else if (func_0081EC20(0x1000)) {
            SD_call(0x84008401);
            if (func_001C80F0(page->text))
                func_009717C0(8);
            else {
                page->result = 1;
                func_009717C0(9);
            }
        } else if (func_0081EB60(0x10))
            func_009AF600(0x10);
        else if (func_0081EB60(0x40) && func_001C80F0(page->text))
            func_009AF600(0x40);
    } else {
        page->result = 1;
        func_009717C0(9);
    }
}
