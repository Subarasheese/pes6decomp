/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0093C040(void);
extern s32 func_0093D4B0(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009E0380(s32);

void func_0096CB80(void) {
    LobbyGroupSession *page = func_00969AF0();
    switch (func_0093C040()) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        if (func_0093C030()) {
            if (func_0093D4B0() == 1) {
                func_009E0430(func_0093C030(), 0x28, func_009B18B0, 0);
            } else {
                func_009E0430(func_0093C030(), 0x28, func_009B18B0, 1);
            }
            func_009717C0(2);
        } else {
            if (func_0093D4B0() == 1) {
                func_009E0430(func_0093C030(), 0x28, func_009B18B0, 0);
            } else {
                func_009E0430(func_0093C030(), 0x28, func_009B18B0, 1);
            }
            SD_call(0x8c008005);
            page->message = 0x01fb0041;
            func_009717C0(8);
        }
        break;
    case -1:
        SD_call(0x8c008005);
        func_0099D030(0);
        if (func_0093D4B0() == 1) {
            func_009E0430(func_0093C030(), 0x28, func_009B18B0, 0);
        } else {
            func_009E0430(func_0093C030(), 0x28, func_009B18B0, 1);
        }
        func_009E0380(0);
        page->message = 0x01fb003e;
        func_009717C0(8);
        break;
    default:
        SD_call(0x8c008005);
        func_0099D030(0);
        if (func_0093D4B0() == 1) {
            func_009E0430(func_0093C030(), 0x28, func_009B18B0, 0);
        } else {
            func_009E0430(func_0093C030(), 0x28, func_009B18B0, 1);
        }
        func_009E0380(0);
        page->message = 0x01fb003e;
        func_009717C0(8);
        break;
    }
}
