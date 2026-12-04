/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_status.h"
#include "pes6/league_roster_flags.h"
#include "pes6/saved_roster.h"
#include "pes6/league_transfer_roster.h"
extern u16 func_00B53600(s16 entry, u8 team, u8 *rosterPosition, s32 mode);
s32 func_00B58A00(s32 entry) {
    u8 position;
    u16 player;
    u8 team;
    u8 index;
    LeagueRosterAttributes *attributes;
    team = func_00225820();
    player = func_00B53600((s16)entry, team, &position, 1);
    if (!player)
        return 0;
    index = func_002243B0(team, position);
    if (index == 255)
        return 0;
    attributes = (LeagueRosterAttributes *)func_00224520(team, index);
    if (attributes && attributes->fatigue >= 80)
        return 1;
    if ((u8)func_0094B400(player, team) == 1)
        return 1;
    return 0;
}
