/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/netlib_dialog.h"
#include "pes6/lobby_allocation.h"

extern s32 func_008193E0(s32 message, s32 selection);
extern s32 func_0099D030(s64 enabled);
extern s32 func_009C2C90(void);
extern void func_009C2D90(void);
extern void func_009C3110(void);

static inline s32 finishGroupSettings(void) {
    s32 result = 0;
    LobbyGroupSettings *page = D_00A68CC0;
    if (!func_009C2C90())
        return 0;
    func_009C3110();
    result = page->result;
    if (page)
        func_0099C7C0(page);
    return result;
}
s32 func_0096EE10(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupSettings *page = func_0099C7F0(sizeof(*page));
        D_00A68CC0 = page;
        page->result = 0;
        func_0099D030(1);
        func_009717C0(1);
    } break;
    case 1: {
        func_0096E0A0();
    } break;
    case 2: {
        func_0096DF40();
    } break;
    case 3: {
        func_0096DCF0();
    } break;
    case 4: {
        func_0096DBB0();
    } break;
    case 6: {
        func_0096DAF0();
    } break;
    case 5: {
        LobbyGroupSettings *page = D_00A68CC0;
        if (!func_00969B90()) {
            if (func_00819370(page->message, -1)) {
                func_009C2D90();
                page->result = 1;
                func_009717C0(7);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(7);
        }
    } break;
    case 7: {
        result = finishGroupSettings();
    } break;
    case 8: {
        LobbyGroupSettings *page = D_00A68CC0;
        if (!func_00969B90()) {
            if (func_008193E0(page->message, -1)) {
                page->result = 1;
                func_009717C0(3);
            }
        } else {
            func_008187D0();
            page->result = 1;
            func_009717C0(3);
        }
    } break;
    }
    func_00971770();
    return result;
}
