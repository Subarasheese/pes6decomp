/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/masterleague_menu_status.h"

s32 func_00B06230(void)
{
    MasterLeaguePage *page = func_00B06560();

    if (!page)
        return 1;
    switch (page->state) {
    case 23:
        return 1;
    default:
        return 0;
    }
}
