/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"

extern void SD_call(u32 sound);
extern char *func_001C8590(char *out, const char *text, u32 capacity);
extern u8 func_0081EAE0(void);
extern u8 func_0081EB20(void);
extern s32 func_0081EB60(s32);
extern s32 func_0081EC20(s32);
extern u32 func_00828160(void);
extern char *func_0093CC10(s32 index);
extern s32 func_0093CC20(s32 index);
extern void func_009AF7C0(s32 member, const char *name, s32 message);
extern void func_009B4060(s32);
extern void func_009B40A0(s32 visible);
extern s32 func_009B4260(void);
extern void func_009B4270(u8 horizontal, u8 vertical);
extern void func_009B4330(s32 direction);
extern s32 func_009B4D10(s32 visible);

void func_0096C6D0(void) {
    LobbyGroupSession *page = func_00969AF0();
    u8 horizontal = func_0081EB20();
    u8 vertical = func_0081EAE0();
    if (func_0081EC20(0x4000)) {
        s32 index = func_009B4260();
        s32 member = func_0093CC20(index);
        if (member != func_00828160()) {
            page->editing = 1;
            page->member = member;
            func_001C8590(page->name, func_0093CC10(index), sizeof(page->name));
            func_009AF7C0(0, page->name, func_001F08B0(0x020c0030));
            func_009B4060(0);
            func_009B40A0(0);
            func_009B4D10(0);
            SD_call(0x84028400);
            func_009717C0(2);
        } else {
            SD_call(0x8c008005);
        }
    } else if (func_0081EC20(0x1000)) {
        SD_call(0x84008401);
        func_009717C0(11);
    } else if (horizontal || vertical) {
        func_009B4270(horizontal, vertical);
    } else if (func_0081EB60(0x10)) {
        func_009B4330(0x10);
    } else if (func_0081EB60(0x40)) {
        func_009B4330(0x40);
    }
    if (func_00969B90()) {
        func_009717C0(10);
        page->result = 1;
    }
}
