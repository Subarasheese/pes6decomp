/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u16 func_00AEEEB0(u8 slot)
{
    CupTeamSelection *page = D_003EAD44;

    if (!page)
        return 0;
    if (page->count <= slot)
        return 0;
    return page->teamIds[slot];
}
