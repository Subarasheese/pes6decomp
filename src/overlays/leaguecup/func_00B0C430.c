/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u16 func_00B0C430(u8 group, u8 slot)
{
    CupTeamDraw *page = D_003EAD68;

    if (!page)
        return 0xffff;
    if (page->pageCount <= group)
        return 0xffff;
    if (group >= 20)
        return 0xffff;
    return page->available[group * 20 + slot];
}
