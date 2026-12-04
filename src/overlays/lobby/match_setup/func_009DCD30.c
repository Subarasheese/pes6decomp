/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_match_list_input.h"

s32 func_009DCD30(void) {
    LobbyMatchBrowseList *page = (LobbyMatchBrowseList *)D_00A7DEB8[0];
    if (!page)
        return 0;
    if (page->count == 0)
        return 0;
    return lobbyListAcceptsInput(page->panel.list08);
}
