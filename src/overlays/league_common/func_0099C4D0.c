/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_round_order.h"
extern s32 func_0099C350(void);
extern void func_0099CC60(u8 round, u8 entry), func_0099E5A0(void), func_0094EA40(void);

void func_0099C4D0(void) {
    CupBracketIndex *cup = func_0022C1E0();
    CupSavedRound *stage;
    CupSavedFixture *fixture;
    u8 round;
    s32 i;
    u8 which;
    u8 entry;
    if (!cup)
        return;
    round = cup->selected;
    func_0099CC60(round, (func_00239C20(round) & 255U));
    func_00239C70(round);
    if (!func_0099C350()) {
        func_0099E5A0();
        func_0094EA40();
    } else {
        stage = func_0022C140(round);
        if (!stage)
            return;
        for (i = stage->current; i < stage->orderCount; ++i) {
            which = cup->selected;
            entry = func_00239DA0(which, stage->current) & 255U;
            fixture = func_0022BFF0(which, entry);
            if (!fixture)
                return;
            if (fixture->flag16 != 1)
                break;
            if ((func_0022BB90(fixture->teams[0]) & 255U))
                break;
            if ((func_0022BB90(fixture->teams[1]) & 255U))
                break;
            func_0099CC60(which, entry);
            func_00239C70(which);
        }
    }
    round = cup->selected;
    stage = func_0022C140(round);
    if (stage && func_002397F0(round, stage->state) == 1)
        ++stage->state;
}
