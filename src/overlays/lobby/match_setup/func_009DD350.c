/* compiler: mwcc-3.0.1b198-O3 */
#pragma opt_propagation off
#pragma opt_common_subs off
#include "pes6/lobby_match_list_input.h"

extern void func_001D7D60(void *widget, u8 visible);
s32 func_009DD350(u8 visible) {
    LobbyMatchBrowseList *page = D_00A7DEB8[0];
    u8 *flag;
    if (!page)
        return 0;
    flag = &page->visible;
    if ((u8)visible == *flag)
        return 1;
    *flag = visible;
    page = D_00A7DEB8[0];
    if (page->active)
        func_001D7D60(page->window, visible);
    return 1;
}
