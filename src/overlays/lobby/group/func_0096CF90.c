/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/netlib_dialog.h"

extern void SD_call(u32 sound);
extern s32 func_008193E0(s32 message, s32 selection);
extern s32 func_0093AD70(s32 member, s32 role);
extern s32 func_0099D030(s64 enabled);
extern void func_009B4020(s32);
extern void func_009B4030(s32);
extern void func_009B4060(s32);
extern void func_009B46F0(void);
extern void func_009B4D20(s32 visible);

s32 func_0096CF90(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupSession *page = func_00969AF0();
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        page->result = 0;
        func_009B4060(1);
        func_009B4020(1);
        func_009B46F0();
        func_009B4D20(1);
        func_009717C0(1);
    } break;
    case 1: {
        func_0096CE00();
    } break;
    case 2: {
        LobbyGroupSession *page = func_00969AF0();
        switch (func_0093AD70(page->member, page->role)) {
        case 0:
            break;
        case 1:
            func_0099D030(0);
            func_009B4030(0);
            func_009B46F0();
            func_009717C0(1);
            break;
        case -1:
            SD_call(0x8c008005);
            func_0099D030(0);
            func_009717C0(4);
            break;
        }
    } break;
    case 3: {
        result = func_00969AF0()->result;
        func_009B4060(0);
        func_009B4020(0);
        func_009B46F0();
        func_009B4D20(0);
    } break;
    case 4: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_008193E0(0x01fb003e, -1)) {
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
