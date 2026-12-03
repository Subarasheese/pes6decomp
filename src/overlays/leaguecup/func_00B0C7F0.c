/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

void func_00B0C7F0(u8 slot, u16 teamId)
{
    CupTeamDraw *page = D_003EAD68;

    if (page == 0)
        return;
    if (page->count > slot)
        page->teamIds[slot] = teamId;
}
