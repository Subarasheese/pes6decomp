/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_team_selection.h"

void func_00AEEEF0(u8 slot, u16 teamId)
{
    CupTeamSelection *page = D_003EAD44;

    if (page == 0)
        return;
    if (page->count > slot)
        page->teamIds[slot] = teamId;
}
