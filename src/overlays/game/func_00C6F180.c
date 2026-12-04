/* compiler: mwcc-3.0.1b210 */
#pragma opt_loop_invariants off
#include "pes6/match_side_widget.h"

void func_00C6F180(s16 opacity)
{
    s32 i = 0;
    MatchSideLabel **active = D_00CCBBF0;
    MatchSideLabel *item = D_00CCBC00;
    do {
        D_003EA814 = i;
        if (*active) {
            s32 group;
            func_001D76B0((void *)(u32)func_002F9370(item->layout), (u8)opacity);
            group = func_002F9320((s32)D_00CCBC00[D_003EA814].layout, 1);
            func_001DF420(func_002F96F0((void *)group, func_00C6F720(D_003EA814))->label,
                          (u8)opacity);
        }
        i++;
        active++;
        item++;
    } while (i < MATCH_WIDGET_SIDES);
}
