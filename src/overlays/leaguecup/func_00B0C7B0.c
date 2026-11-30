/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u16 func_00B0C7B0(u8 slot)
{
    CupTeamDraw *page = D_003EAD68;

    if (!page)
        return 0;
    if (page->count <= slot)
        return 0;
    return page->teamIds[slot];
}
