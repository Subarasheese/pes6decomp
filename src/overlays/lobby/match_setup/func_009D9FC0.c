/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_match_list_input.h"

s32 func_009D9FC0(void) {
    LobbyTransitionPanel *page = (LobbyTransitionPanel *)D_00A7DEB0[0];
    if (!page)
        return 0;
    if (page->state != 0)
        return 0;
    if (page->count == 0)
        return 0;
    return lobbyListAcceptsInput(page->panel.widget0C);
}
