/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_player_fitness.h"
#include "pes6/postmatch_player_stats.h"
#include "pes6/saved_roster.h"
#include "pes6/edit_player_params.h"
#include "pes6/player_record_lookup.h"
#include "pes6/roster_lookup.h"
extern const Pes6EditPlayerParams *func_00970870(u16 player);
void func_0094D610(u8 team, u8 side) {
    u8 i;
    u16 player;
    u8 lineup, minutes, stamina;
    LeagueRosterAttributes *attrs;
    MatchPeriodStats *stats;
    s16 amount;
    const Pes6EditPlayerParams *params;
    u16 id;
    stats = func_0022F0E0();
    if (!Pes6Settings_Get_B01_b4_w1())
        return;
    if (team >= SAVED_TEAM_COUNT)
        return;
    if (side != 0 && side != 1)
        return;
    if (!stats)
        return;
    id = func_00225680(team) & 65535U;
    for (i = 0; i < SAVED_SQUAD_SIZE; ++i) {
        player = Pes6Team_GetPlayerId(id, i, 0) & 65535U;
        if (!player || func_00221500(player))
            continue;
        params = func_00970870(player);
        if (!params)
            continue;
        lineup = func_00224310(team, i) & 255U;
        if (lineup == 255)
            continue;
        stamina = params->stamina;
        minutes = stats->players[side][lineup].minutesPlayed;
        if (minutes > 90)
            amount = 60;
        else if (minutes > 70)
            amount = 50;
        else if (minutes > 60)
            amount = 40;
        else if (minutes > 35)
            amount = 30;
        else if (minutes > 15)
            amount = 20;
        else if (minutes > 5)
            amount = 10;
        else
            amount = 0;
        if (minutes) {
            if (stamina >= 80)
                amount -= (s16)(stamina - 80);
            else
                amount += (s16)((80 - stamina) * 2);
        }
        if (i == 0 && (s16)amount != 0)
            amount = (s16)amount / 2;
        if (amount <= 0)
            amount = 0;
        if (amount >= 120)
            amount = 120;
        amount = (s16)func_0094CB40(func_0093DAA0(), amount);
        attrs = (LeagueRosterAttributes *)func_00224520(team, i);
        if (attrs) {
            attrs->fatigue += (u8)(amount / 10);
            if (attrs->fatigue > 99)
                attrs->fatigue = 99;
        }
    }
}
