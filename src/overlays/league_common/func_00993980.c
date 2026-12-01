/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "pes6/league_grid.h"

s32 func_00993980(void)
{
    LeagueGrid *page = func_00993A80();

    if (!page)
        return 1;
    switch (page->busy) {
    case 2:
        return 1;
    default:
        return 0;
    }
}
