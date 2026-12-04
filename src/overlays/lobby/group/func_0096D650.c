/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern void SD_call(u32 sound);
extern s32 func_0093C0D0(void);
extern s32 func_0099D030(s64 enabled);
extern void func_009E0380(s32);

void func_0096D650(void) {
    LobbyGroupSession *page = func_00969AF0();
    switch (func_0093C0D0()) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        if (func_0093C0C0()) {
            func_009E0430(func_0093C0C0(), 0x1e, func_009B1920, 0);
            func_009717C0(2);
        } else {
            SD_call(0x8c008005);
            func_009E0430(func_0093C0C0(), 0x1e, func_009B1920, 0);
            page->message = 0x020d0027;
            func_009717C0(10);
        }
        break;
    case -1:
        SD_call(0x8c008005);
        func_0099D030(0);
        func_009E0430(func_0093C0C0(), 0x1e, func_009B1920, 0);
        func_009E0380(0);
        page->message = 0x01fb003e;
        func_009717C0(10);
        break;
    default:
        SD_call(0x8c008005);
        func_0099D030(0);
        func_009E0430(func_0093C0C0(), 0x1e, func_009B1920, 0);
        func_009E0380(0);
        page->message = 0x01fb003e;
        func_009717C0(10);
        break;
    }
}
