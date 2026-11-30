/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_transition_panel.h"

s32 func_009D9EF0(void)
{
    LobbyTransitionPanel *page = (LobbyTransitionPanel *)D_00A7DEB0[0];

    if (!page)
        return 0;
    if (page->state == 3)
        return 1;
    return 0;
}
