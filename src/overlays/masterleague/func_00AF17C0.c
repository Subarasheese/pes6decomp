/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/masterleague_menu_status.h"

s32 func_00AF17C0(void)
{
    MasterLeagueSelection *page = func_00AF7970();

    if (!page)
        return 1;
    switch (page->state) {
    case 4:
        return 1;
    default:
        return 0;
    }
}
