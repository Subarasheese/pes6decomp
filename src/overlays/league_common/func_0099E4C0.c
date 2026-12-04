/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_round_order.h"
s32 func_0099E4C0(void) {
    CupBracketIndex *cup = func_0022C1E0();
    CupSavedRound *stage;
    s32 i;
    u8 round;
    s32 first;
    s32 last;
    u8 phase;
    if (!cup)
        return 0;
    round = cup->selected;
    stage = func_0022C140(round);
    if (!stage)
        return 0;
    first = stage->firstMatch;
    phase = stage->state;
    last = first + stage->matchCount;
    for (i = first; i < last; ++i) {
        CupSavedFixture *fixture = func_0022BFF0(round, (u8)(i - first));
        if (fixture && (phase & 255U) == fixture->stage && !fixture->played)
            return 1;
    }
    return 0;
}
