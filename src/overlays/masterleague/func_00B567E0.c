/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_selection.h"

u8 func_00B567E0(s32 id)
{
    MasterLeagueTeamSlot *entry = masterLeagueTeamSlot((u8)id);
    u8 value;

    if (entry == 0)
        value = 0;
    else
        value = entry->field02;
    return value;
}
