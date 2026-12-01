/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_match_substate.h"

s32 func_009E2C90(void)
{
    LobbyPage *page = D_00A7DF00;

    if (!page)
        return 0;
    if (page->substate == 0)
        return 1;
    return 0;
}
