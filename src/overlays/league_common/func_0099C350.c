/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_round_order.h"
extern s32 func_0099E4C0(void);
extern void func_0099E380(void);

s32 func_0099C350(void) {
    CupBracketIndex *cup = func_0022C1E0();
    CupSavedRound *stage;
    s32 i;
    u8 round;
    u8 phase;
    u8 count;
    u8 first;
    u8 checkPlayed;
    if (!cup)
        return 0;
    round = cup->selected;
    stage = func_0022C140(round);
    if (!stage)
        return 0;
    phase = stage->state;
    first = stage->current;
    count = stage->orderCount;
    checkPlayed = func_0099E4C0() != 1;
    for (i = first & 255U; i < (s32)(count & 255U); ++i) {
        CupSavedFixture *f = func_0022BFF0(round, (func_00239DA0(round, (u8)i) & 255U));
        if (!f)
            continue;
        if ((phase & 255U) != f->stage)
            continue;
        if (f->completed == 1)
            continue;
        if (!(checkPlayed & 255U) && f->played == 1)
            continue;
        if (f->secondLeg == 1)
            continue;
        {
            u8 away;
            u8 home;
            home = f->teams[0];
            away = f->teams[1];
            func_0099E380();
            if ((func_0022BB90(home) & 255U))
                return 1;
            if ((func_0022BB90(away) & 255U))
                return 1;
        }
    }
    return 0;
}
