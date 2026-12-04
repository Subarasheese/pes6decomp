/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/netlib_dialog.h"

extern s32 func_008193E0(s32 message, s32 selection);
extern u32 func_009B1990(void);
extern void func_009B4D20(s32 visible);
extern void func_009B4E80(void);

s32 func_0096E460(void) {
    s32 result = 0;
    func_00971780();
    switch (func_00971920()) {
    case 0: {
        LobbyGroupSession *page = func_00969AF0();
        CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        page->result = 0;
        func_009B4ED0(0x020c0011, func_009B19A0(), func_009B1990());
        func_009717C0(1);
    } break;
    case 1: {
        func_0096E270();
    } break;
    case 2: {
        func_0096E160();
    } break;
    case 3: {
        result = func_00969AF0()->result;
        func_009B4E80();
    } break;
    case 4: {
        LobbyGroupSession *page = func_00969AF0();
        if (!func_00969B90()) {
            if (func_008193E0(page->message, -1)) {
                page->result = 1;
                func_009B4D20(0);
                func_009717C0(1);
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
