/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern u8 func_0081EAE0(void);
extern u8 func_0081EB20(void);
extern s32 func_0081EB60(s32);
extern s32 func_0081EC20(s32);
extern u32 func_00828160(void);
extern s32 func_0093CB50(s32 index);
extern s32 func_0093CC20(s32 index);
extern s32 func_0099D030(s64 enabled);
extern void func_009B4030(s32);
extern void func_009B4060(s32);
extern s32 func_009B4260(void);
extern void func_009B4270(u8 horizontal, u8 vertical);
extern void func_009B4330(s32 direction);

void func_0096CE00(void) {
    LobbyGroupSession *page = func_00969AF0();
    u8 horizontal = func_0081EB20();
    u8 vertical = func_0081EAE0();
    if (func_0081EC20(0x4000)) {
        s32 index = func_009B4260();
        s32 member = func_0093CC20(index);
        if (member != func_00828160()) {
            func_009B4030(2);
            func_0099D030(1);
            SD_call(0x84028400);
            page->member = member;
            page->role = func_0093CB50(index);
            func_009717C0(2);
        } else {
            SD_call(0x8c008005);
        }
    } else if (func_0081EC20(0x1000)) {
        func_009B4060(0);
        page->result = 1;
        SD_call(0x84008401);
        func_009717C0(3);
    } else if (horizontal || vertical) {
        func_009B4270(horizontal, vertical);
    } else if (func_0081EB60(0x10)) {
        func_009B4330(0x10);
    } else if (func_0081EB60(0x40)) {
        func_009B4330(0x40);
    }
    if (func_00969B90()) {
        func_009B4060(0);
        page->result = 1;
        func_009717C0(3);
    }
}
