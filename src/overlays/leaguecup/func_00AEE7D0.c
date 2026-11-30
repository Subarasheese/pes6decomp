/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/cup_team_selection.h"

u8 func_00AEE7D0(u8 group)
{
    CupTeamSelection *page = D_003EAD44;
    u8 value;

    if (!page) {
        return 0;
    } else {
        value = page->groupSizes[group].count;
        return value;
    }
}
