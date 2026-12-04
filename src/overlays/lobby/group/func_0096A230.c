/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_entry.h"
#include "pes6/netlib_dialog.h"

extern u8 func_0081EB20(void);
extern u8 func_0081EAE0(void);
extern s32 func_0081EB60(s32 direction);
extern s32 func_0081EC20(s32 button);
extern void SD_call(u32 sound);
extern void func_009AFC00(s32 mode);
extern s32 func_009AFF10(void);
extern s32 func_009AFF50(s32 horizontal, s32 vertical);
extern void func_009B0010(s32 direction);

void func_0096A230(void) {
    LobbyMemberEntry *page = D_00A68CB8;
    s32 horizontal = func_0081EB20();
    s32 vertical = func_0081EAE0();
    if (!func_00969B90()) {
        if (func_0081EC20(0x4000)) {
            page->selectedMember = func_0093AE10(func_009AFF10());
            func_009AFC00(2);
            SD_call(0x84028400);
            func_009717C0(6);
        } else if (func_0081EC20(0x1000)) {
            page->result = 1;
            SD_call(0x84008401);
            func_009717C0(9);
        } else if (horizontal || vertical) {
            func_009AFF50(horizontal, vertical);
        } else if (func_0081EB60(0x10)) {
            func_009B0010(0x10);
        } else if (func_0081EB60(0x40)) {
            func_009B0010(0x40);
        }
    } else {
        page->result = 1;
        func_009717C0(9);
    }
}
