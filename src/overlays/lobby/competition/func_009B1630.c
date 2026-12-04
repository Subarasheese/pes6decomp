/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_member_action_widgets.h"
#include "pes6/lobby_allocation.h"

extern void func_001D7F10(void *widget);
extern void func_001D4E00(void *resource);
extern void func_002DF960(void *cursor);

void func_009B1630(void) {
    LobbyMemberActionPage *page = D_00A7DC00;
    s32 i;
    for (i = 0; i < 23; ++i)
        page->items[i] = 0;
    if (page->root) {
        func_001D7F10(page->root);
        page->root = 0;
    }
    {
        LobbyMemberActionPage *owner = D_00A7DC00;
        owner->local.parts[0] = 0;
        owner->local.parts[1] = 0;
        if (owner->local.widget) {
            func_001D7F10(owner->local.widget);
            owner->local.widget = 0;
        }
    }
    {
        LobbyMemberActionPage *owner = D_00A7DC00;
        owner->group.parts[0] = 0;
        owner->group.parts[1] = 0;
        if (owner->group.widget) {
            func_001D7F10(owner->group.widget);
            owner->group.widget = 0;
        }
    }
    {
        LobbyMemberActionPage *owner = D_00A7DC00;
        if (owner->marker) {
            func_002DF960(owner->marker);
            owner->marker = 0;
        }
    }
    if (page->resource) {
        func_001D4E00(page->resource);
        page->resource = 0;
    }
    if (page)
        func_0099C7C0(page);
}
