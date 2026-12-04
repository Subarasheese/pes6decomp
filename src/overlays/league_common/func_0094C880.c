/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"
#include "pes6/postmatch_player_stats.h"
#include "pes6/saved_roster.h"

extern u16 Pes6MatchContext[];

void func_0094C880(u8 team, u8 index) {
    MatchPeriodStats *stats = func_0022F0E0();
    s32 change;
    u8 slot;
    s32 minutes;
    u16 teamId;
    LeagueRosterAttributes *attr;
    if (!Pes6Settings_Get_B01_b4_w1())
        return;
    if (team >= SAVED_TEAM_COUNT)
        return;
    if (index >= SAVED_SQUAD_SIZE)
        return;
    if (!stats)
        return;
    change = func_0094CC80(team, index);
    slot = func_002243B0(team, index) & 255U;
    if (!change)
        return;
    teamId = func_00225680(team) & 65535U;
    if (teamId == 65535)
        return;
    minutes = stats->players[Pes6MatchContext[0] != teamId][index].minutesPlayed;
    if (!minutes)
        return;
    if (minutes < 90) {
        if (minutes >= 70)
            change = (s32)(0.9f * change);
        else if (minutes >= 60)
            change = (s32)(0.7f * change);
        else if (minutes >= 35)
            change = (s32)(0.5f * change);
        else if (minutes >= 15)
            change = (s32)(0.3f * change);
        else if (minutes >= 5)
            change = (s32)(0.1f * change);
        else
            change = 0;
    }
    attr = (LeagueRosterAttributes *)func_00224520(team, slot);
    if (!attr)
        return;
    attr->fatigue += (u8)(change / 10);
    if (attr->fatigue > 99)
        attr->fatigue = 99;
}
