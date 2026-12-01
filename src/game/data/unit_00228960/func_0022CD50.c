/* compiler: mwcc-3.0.1b210 */
#include "pes6/competition_modes.h"
#include "pes6/cup_round_order.h"

extern u8 func_0022BC60(u8 index);
extern u8 func_00239DA0(u8 round, u8 index);

s32 func_0022CD50(u8 team) {
    s32 found = 0;
    CupBracketIndex *bracket = func_0022C1E0();
    CupSavedRound *round;
    u8 count, i, selected;
    if (!bracket)
        return 0;
    if (knockoutKind((u8)func_00226710()) != 1)
        return 0;
    selected = bracket->selected;
    round = func_0022C140(selected);
    if (!round)
        return 0;
    count = round->orderCount;
    for (i = 0; i < count; ++i) {
        u8 position = func_00239DA0(selected, i);
        CupSavedFixture *match = func_0022BFF0(selected, position);
        if (match && (team == func_0022BC60(match->teams[0]) ||
                     team == func_0022BC60(match->teams[1])) && match->flag16 == 1) {
            found = 1;
            break;
        }
    }
    return found;
}
