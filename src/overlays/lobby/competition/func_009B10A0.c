/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_action_widgets.h"
#include "pes6/lobby_group_dialog.h"

extern s32 func_0099D030(s64 enabled);
extern s32 func_0093C590(s32 member);

void func_009B10A0(s32 member) {
    LobbyMemberActionPage *page = D_00A7DC00;
    switch (func_0093C590(member)) {
    case 0:
        break;
    case 1:
        func_0099D030(0);
        func_00976080(3);
        page->result = 1;
        break;
    case -1:
        func_0099D030(0);
        func_00976080(3);
        page->result = 2;
        break;
    case -2:
        func_0099D030(0);
        func_00976080(3);
        page->result = 3;
        break;
    }
}
