/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
#include "pes6/league_fixture_schedule.h"
extern u8 func_00236F70(u8 team, u8 day, u8 part);
void func_00B220F0(u8 day, u8 home, u8 away) {
    u8 first, second, opponent;
    s32 i;
    u8 conceded;
    u8 goals;
    u8 team;
    if (func_00230410() != 1)
        return;
    {
        u8 kind = func_00226710();
        if (kind != 34 && kind != 30 && kind != 37 && kind != 36 && kind != 32 && kind != 28) {
            clearMatchPrize();
            return;
        }
    }
    if ((u8)func_00229010(home) == (u8)func_00225820()) {
        team = func_00229010(home);
        func_00229010(away);
        second = (u8)away;
        first = (u8)home;
    } else {
        team = func_00229010(away);
        func_00229010(home);
        first = (u8)away;
        second = (u8)home;
    }
    if ((team & 255U) == 255) {
        clearMatchPrize();
        return;
    }
    opponent = func_00229010(func_00234580(day, home));
    if ((opponent & 255U) == 255) {
        clearMatchPrize();
        return;
    }
    goals = 0;
    conceded = 0;
    for (i = 0; i < 2; ++i) {
        goals += func_00236F70(first, day, (u8)i);
        conceded += func_00236F70(second, day, (u8)i);
    }
    func_00B21620(goals, conceded, opponent, goals);
}
