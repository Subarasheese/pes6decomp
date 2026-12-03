/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u8 func_00B0C3D0(u8 group)
{
    CupTeamDraw *page = D_003EAD68;
    u8 count;

    if (!page)
        return 0;
    if (group >= page->pageCount)
        return 0;
    count = page->availableCount - group * 20;
    if (count >= 20)
        count = 20;
    return count;
}
