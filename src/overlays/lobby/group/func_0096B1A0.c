/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern s32 func_0081EB60(s32 direction);
extern s32 func_0081EC20(s32 button);
extern void SD_call(u32 sound);
extern void func_009AF5B0(u32 mode);
extern s32 func_009AF5E0(void);
extern void func_009AF600(s32 direction);
extern s32 func_001C80F0(const char *text);

void func_0096B1A0(void) {
    LobbyMemberEntry *page = D_00A68CB0;
    if (!func_00969B90()) {
        if (func_0081EC20(0x4000)) {
            switch (func_009AF5E0()) {
            case 0:
                D_003EACA4 = 3;
                break;
            case 1:
                D_003EACA4 = 5;
                break;
            }
            SD_call(0x84028400);
            func_009AF5B0(2);
        } else if (func_0081EC20(0x1000)) {
            if (func_001C80F0(page->text)) {
                D_003EACA4 = 8;
            } else {
                page->result = 2;
                D_003EACA4 = 9;
            }
            SD_call(0x84008401);
        } else if (func_0081EB60(0x10)) {
            func_009AF600(0x10);
        } else if (func_0081EB60(0x40) && func_001C80F0(page->text)) {
            func_009AF600(0x40);
        }
    } else {
        page->result = 1;
        D_003EACA4 = 9;
    }
}
