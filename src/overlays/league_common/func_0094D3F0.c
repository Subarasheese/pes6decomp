/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"
#include "pes6/postmatch_player_stats.h"
#include "pes6/match_state_team_ids.h"

void func_0094D3F0(u8 team, u8 index) {
    LeagueRosterAttributes *flags = (LeagueRosterAttributes *)func_00224520(team, index);
    MatchPeriodStats *stats = func_0022F0E0();
    u8 side, slot, played;
    u16 id;
    if (!flags)
        return;
    if (!stats)
        return;
    if (team >= SAVED_TEAM_COUNT)
        return;
    side = D_003E77B0->team[0] != team;
    id = func_00224D90(team, index) & 65535U;
    if (func_00210DF0() == 2 && func_00AFDD10(id, team) == 1)
        return;
    slot = func_00224310(team, index) & 255U;
    if (slot == 255)
        return;
    played = stats->players[side][slot].minutesPlayed;
    if (flags->appearanceState == 0) {
        if (played == 0) {
            flags->appearanceState = 1;
        } else {
            flags->appearanceState = 3;
        }
    } else {
        if (played == 0) {
            flags->appearanceState = 2;
        } else {
            flags->appearanceState = 3;
        }
    }
    func_0094CFE0(team, index);
    func_0094D930(team, index);
}
