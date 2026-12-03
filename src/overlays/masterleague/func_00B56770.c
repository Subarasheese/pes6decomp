/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_league_team_selection.h"

u16 func_00B56770(s32 id)
{
    MasterLeagueTeamSlot *entry = masterLeagueTeamSlot((u8)id);
    u16 value;

    if (entry == 0)
        value = 0;
    else
        value = entry->teamId;
    return value;
}
