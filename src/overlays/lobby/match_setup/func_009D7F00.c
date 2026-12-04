/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#pragma inline_depth(12)
#include "pes6/lobby_match_list_input.h"

s32 func_009D7F00(void) {
    LobbyMatchBrowsePage *page = (LobbyMatchBrowsePage *)D_00A7DEA0[0];
    if (!page)
        return 0;
    if (page->count == 0)
        return 0;
    return lobbyListAcceptsInput(page->panel.list08);
}
