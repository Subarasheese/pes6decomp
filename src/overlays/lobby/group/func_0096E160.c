/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_directory.h"
#include "pes6/lobby_competition_team_menu.h"
#include "pes6/lobby_allocation.h"

extern s32 func_0099C730(s32);
extern s32 func_0099C760(void);
extern void func_009B40A0(s32 visible);
extern s32 func_009B4D10(s32 visible);

void func_0096E160(void) {
    LobbyGroupSession *page = func_00969AF0();
    s32 (*operations[3])(void) = {func_0096EE10, func_0096D7D0, func_0096CF90};
    CompetitionButtonHint hints[2] = {{5, 0x6c0024}, {6, 0x6c0029}};
    switch (operations[page->selection]()) {
    case 0:
        break;
    case 1:
        page->result = 1;
        func_009717C0(1);
        func_009B4D10(1);
        func_009B40A0(1);
        func_00D0C540();
        func_00D0C7B0(hints, 2);
        func_0099C760();
        func_0099C730(0x01f70091);
        break;
    case 4:
        page->result = 4;
        func_009717C0(3);
        break;
    }
}
