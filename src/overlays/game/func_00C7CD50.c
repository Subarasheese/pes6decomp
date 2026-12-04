/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

void func_00C7CD50(s32 frame)
{
    if (D_003EA860) {
        D_00CCBFA0[0].frame = frame;
        D_00CCBFA0[0].flags.changed = 1;
        D_00CCBFA0[0].duration = 180;
    }
}
