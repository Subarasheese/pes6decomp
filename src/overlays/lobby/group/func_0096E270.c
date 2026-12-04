/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0081EB60(s32);
extern s32 func_0081EC20(s32);
extern s32 func_0093CC30(void);
extern s32 func_0093CC60(void);
extern u32 func_009B1990(void);
extern s32 func_009B4D10(s32 visible);
extern void func_009B4D20(s32 visible);
extern s32 func_009B4D50(void);
extern void func_009B4DC0(s32 direction, s32 count);

void func_0096E270(void) {
    LobbyGroupSession *page = func_00969AF0();
    if (func_0081EC20(0x4000)) {
        s32 choice = func_009B4D50();
        page->selection = choice;
        switch (choice) {
        case 2:
            func_009717C0(2);
            break;
        case 0:
            if (func_0093C0C0() >= 30) {
                SD_call(0x8c008005);
                page->message = 0x020d0037;
                func_009B4D20(1);
                func_009717C0(4);
            } else {
                if (func_0093CC30() <= func_0093CC60()) {
                    SD_call(0x8c008005);
                    page->message = 0x020d002b;
                    func_009B4D20(1);
                    func_009717C0(4);
                } else {
                    func_009B4D10(0);
                    func_009717C0(2);
                }
            }
            break;
        case 1:
            func_009B4D10(0);
            func_009717C0(2);
            break;
        }
        SD_call(0x84028400);
    } else if (func_0081EC20(0x1000)) {
        page->result = 1;
        SD_call(0x84008401);
        func_009717C0(3);
    } else if (func_0081EB60(0x10)) {
        func_009B4DC0(0x10, func_009B1990());
    } else if (func_0081EB60(0x40)) {
        func_009B4DC0(0x40, func_009B1990());
    }
    if (func_00969B90()) {
        func_009717C0(3);
        page->result = 1;
    }
}
