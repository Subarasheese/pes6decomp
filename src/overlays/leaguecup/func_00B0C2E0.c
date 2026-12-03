/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u8 func_00B0C2E0(u16 teamId)
{
    CupTeamDraw *page = D_003EAD68;
    u8 slot;

    if (!page)
        return 0;
    for (slot = 0; slot < page->count; ++slot) {
        if (teamId == page->teamIds[slot])
            return slot;
    }
    return 0xff;
}
