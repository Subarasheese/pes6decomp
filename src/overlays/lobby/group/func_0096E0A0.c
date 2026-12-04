/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"

extern s32 func_0093C590(s32 member);
extern s32 func_0093CCC0(void);
extern s32 func_0099D030(s64 enabled);

void func_0096E0A0(void) {
    LobbyGroupSettings *page = D_00A68CC0;
    switch (func_0093C590(func_0093CCC0())) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        func_009717C0(2);
        break;
    case -1:
        func_0099D030(0);
        page->result = 4;
        page->message = 0x01fb003e;
        func_009717C0(2);
        break;
    default:
        func_0099D030(0);
        page->result = 4;
        page->message = 0x01fb003e;
        func_009717C0(2);
        break;
    }
}
