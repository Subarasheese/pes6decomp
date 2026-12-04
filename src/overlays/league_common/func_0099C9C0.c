/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_match_selection.h"

s32 func_0099C9C0(u8 round, u8 entry) {
    CupSavedFixture *f = func_0022BFF0(round, entry);
    u8 home, away;
    if (!f)
        return 2;
    if (!f->completed)
        return 2;
    if (f->twoLeg == 1) {
        u8 winner = func_0099C8B0(round, entry) & 255U;
        switch (winner) {
        case 0:
            return 0;
        case 1:
            return 1;
        }
        home = (f->firstGoals[0][0] + f->firstGoals[0][1]) + f->goals[0][0] + f->goals[0][1];
        away = (f->firstGoals[1][0] + f->firstGoals[1][1]) + f->goals[1][0] + f->goals[1][1];
        if (home > away)
            return 0;
        if (home < away)
            return 1;
        if (f->awayGoals == 1) {
            home =
                (f->firstGoals[0][0] + f->firstGoals[0][1]) + 2 * (f->goals[0][0] + f->goals[0][1]);
            away =
                (f->goals[1][0] + f->goals[1][1]) + 2 * (f->firstGoals[1][0] + f->firstGoals[1][1]);
            if (home > away)
                return 0;
            if (home < away)
                return 1;
        }
        home += (u8)(2 * (f->goals[0][2] + f->goals[0][3]));
        away += (u8)(f->goals[1][2] + f->goals[1][3]);
        if (home > away)
            return 0;
        if (home < away)
            return 1;
        return f->goals[0][4] > f->goals[1][4] ? 0 : 1;
    } else {
        home = f->goals[0][0] + f->goals[0][1];
        away = f->goals[1][0] + f->goals[1][1];
        if (home > away)
            return 0;
        if (home < away)
            return 1;
        home += (u8)(f->goals[0][2] + f->goals[0][3]);
        away += (u8)(f->goals[1][2] + f->goals[1][3]);
        if (home > away)
            return 0;
        if (home < away)
            return 1;
        return f->goals[0][4] > f->goals[1][4] ? 0 : 1;
    }
}
