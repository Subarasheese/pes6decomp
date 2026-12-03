/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/cup_team_selection.h"

u16 func_00AEEE00(u8 group, u8 slot)
{
    CupTeamSelection *page = D_003EAD44;
    u16 value;

    if (!page) {
        return 0xffff;
    } else {
        value = page->groups[group].entries[slot].teamId;
        return value;
    }
}
