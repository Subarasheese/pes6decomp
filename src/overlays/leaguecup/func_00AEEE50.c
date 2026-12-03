/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

u8 func_00AEEE50(u16 teamId)
{
    CupTeamSelection *page = D_003EAD44;
    u8 slot;

    if (!page)
        return 0;
    for (slot = 0; slot < page->count; ++slot) {
        if (teamId == page->teamIds[slot])
            return slot;
    }
    return 0xff;
}
