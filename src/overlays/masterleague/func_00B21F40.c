/* compiler: mwcc-3.0.1b210 */
#include "pes6/master_prize_payments.h"
#include "pes6/cup_round_order.h"
extern u8 func_002307F0(void);
void func_00B21F40(u8 round, u8 match) {
    CupSavedFixture *fixture;
    s32 conceded, goals, scoring, i;
    func_00227FC0();
    fixture = func_0022BFF0(round, match);
    if ((u8)func_002307F0() != 1)
        return;
    if (!fixture)
        return;
    goals = 0;
    conceded = 0;
    scoring = 0;
    if ((u8)func_0022BB90(fixture->teams[0])) {
        if (fixture->twoLeg == 1 && fixture->returnLeg == 0) {
            goals += fixture->firstGoals[0][0];
            conceded += fixture->firstGoals[1][0];
            goals += fixture->firstGoals[0][1];
            conceded += fixture->firstGoals[1][1];
            scoring = goals;
        } else {
            for (i = 0; i < 5; ++i) {
                goals += fixture->goals[0][i];
                conceded += fixture->goals[1][i];
                if (i < 4)
                    scoring += fixture->goals[0][i];
            }
        }
    } else {
        if (fixture->twoLeg == 1 && fixture->returnLeg == 0) {
            goals += fixture->firstGoals[1][0];
            conceded += fixture->firstGoals[0][0];
            goals += fixture->firstGoals[1][1];
            conceded += fixture->firstGoals[0][1];
            scoring = goals;
        } else {
            for (i = 0; i < 5; ++i) {
                goals += fixture->goals[1][i];
                conceded += fixture->goals[0][i];
                if (i < 4)
                    scoring += fixture->goals[1][i];
            }
        }
    }
    func_00B21620((u8)goals, (u8)conceded, 0, (u8)scoring);
}
