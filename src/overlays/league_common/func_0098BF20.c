/* compiler: mwcc-3.0.1b210 */
#include "pes6/league_fixture_day.h"
#include "pes6/postmatch_player_stats.h"
#include "pes6/league_fixture_selection.h"
#include "pes6/match_state_team_ids.h"
#include "pes6/competition_results.h"
extern u8 D_00591C09[];
extern s32 func_00210DF0(void), func_00230380(void), func_00230410(void);
extern s32 func_00228F20(u8 team);

extern void func_0094A0E0(void), func_0094A7F0(s32 kind, u8 index), func_0094B020(u8 team);
extern void func_0094CAE0(u8 team), func_0094D190(u8 team), func_0094D590(u8 team),
    func_009786A0(u8 team);
extern void func_0096E8C0(u8 team, u8 side), func_00AF6250(u8 team, s32 side);
extern void func_0098D6B0(u8 home, u8 away), func_00994840(s32 state);
extern void func_00B00D40(u8 index, u8 side), func_00B01B10(u8 home, u8 away),
    func_00B220F0(u8 day, u8 home, u8 away);

void func_0098BF20(void) {
    s32 i;
    u8 day;
    u8 away;
    u8 home;
    u8 selected;
    LeagueSchedule *schedule;
    MatchPeriodStats *stats;
    selected = D_003E77B4->selectedStage;
    schedule = func_00229460();
    stats = func_0022F0E0();
    if (!schedule)
        return;
    if (!stats)
        return;
    {
        u8 stage = D_003E77B4->selectedStage;
        u8 first = func_00236680(stage);
        s32 i;
        for (i = 0; i < D_003E77B4->stages[stage].entryCount; ++i) {
            s32 team = ((u8)first) + i;
            if (D_003E77B0->team[0] == (func_00229010(team) & 255U))
                D_003E77B4->currentTeams[0] = team;
            else if (D_003E77B0->team[1] == (func_00229010(team) & 255U))
                D_003E77B4->currentTeams[1] = team;
        }
    }
    home = schedule->currentTeams[0];
    away = schedule->currentTeams[1];
    day = schedule->stages[selected & 255U].reserved01;
    D_003E7B0C->stage = func_00234E00(home);
    func_0094A0E0();
    if (!func_00233EF0(home, day) && !func_00233EF0(away, day)) {
        for (i = 0; i < 2; ++i) {
            func_00234C10(home, day, (u8)i, stats->periodGoals[0][i]);
            func_00234C10(away, day, (u8)i, stats->periodGoals[1][i]);
        }
        func_002343F0(home, day, 1);
        func_002343F0(away, day, 1);
    }
    if (schedule->currentTeams[0] != 255 && schedule->currentTeams[1] != 255) {
        u8 a, h;
        h = func_00229010(home) & 255U;
        a = func_00229010(away) & 255U;
        func_0098D6B0(home, away);
        func_0094CAE0(h);
        func_0094CAE0(a);
        func_0094D590(h);
        func_0094D590(a);
        if ((u32)(D_00591C09[0] - 1) < 2 && func_00230380() == 0) {
            func_0094D190(h);
            func_0094D190(a);
        }
        func_009786A0(h);
        func_009786A0(a);
        func_0094A7F0((u8)func_00226710(), home);
        func_0094A7F0((u8)func_00226710(), away);
        func_0094B020(home);
        func_0094B020(away);
        if (func_00210DF0() == 2) {
            func_00AF6250(h, 0);
            func_00AF6250(a, 1);
            func_00B01B10(h, a);
            func_00B00D40(home, 0);
            func_00B00D40(away, 1);
        } else {
            func_0096E8C0(h, 0);
            func_0096E8C0(a, 1);
        }
    }
    if (func_00230410() == 1 && (func_00228F20(home) != 0 || func_00228F20(away) != 0)) {
        if (func_00210DF0() == 2)
            func_00B220F0(day, home, away);
        func_00994840(1);
    }
    completeLeagueFixtureDay();
}
