/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(8)
#include "pes6/lobby_member_action_widgets.h"
#include "pes6/lobby_member_entry.h"

extern s32 func_0093C2B0(void);
extern s32 func_0093D4B0(void);
extern s32 func_0093CCC0(void);
extern s32 func_00969B30(void);
extern s32 func_0081D7E0(void *widget, s8 visible);
extern void func_002DF8E0(u8 *cursor, s32 visible);

void func_009B1510(s32 member, s64 enabled) {
    LobbyMemberActionPage *page = D_00A7DC00;
    func_0081D7E0(page->root, (s8)enabled);
    if (func_0093C2B0())
        func_0081D7E0(page->local.widget, (s8)enabled);
    if (func_00969B30()) {
        func_0081D7E0(page->group.widget, (s8)enabled);
    } else if (member != func_0093CCC0() && func_0093D4B0()) {
        func_0081D7E0(page->group.widget, (s8)enabled);
    } else {
        func_0081D7E0(page->group.widget, 0);
    }
    if (func_0093D4B0() == 1 && member == func_0093CCC0()) {
        func_002DF8E0(page->marker, (u8)enabled);
    } else {
        func_002DF8E0(page->marker, 0);
    }
}
