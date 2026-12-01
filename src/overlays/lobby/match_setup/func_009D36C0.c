/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/lobby_detail_panel.h"

s32 func_009D36C0(void)
{
    LobbyDetailPanel *page = D_00A7DE08[0];

    if (!page)
        return 1;
    if (page->state == 3)
        return 1;
    return 0;
}
