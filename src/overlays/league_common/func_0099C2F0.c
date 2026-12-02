/* compiler: mwcc-3.0.1b210 */
#include "pes6/cup_round_order.h"

extern u8 func_00239C20(s32 round);

s32 func_0099C2F0(void)
{
    CupBracketIndex *bracket = func_0022C1E0();
    CupSavedFixture *fixture;
    u8 round;
    if (bracket == 0)
        return 0;
    round = bracket->selected;
    fixture = func_0022BFF0(round, (u32)func_00239C20(round) & 0xff);
    if (fixture == 0)
        return 0;
    return fixture->flag16 == 1;
}
