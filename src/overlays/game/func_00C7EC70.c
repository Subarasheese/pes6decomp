/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_cue.h"

void func_00C7EC70(s32 visible)
{
    if (D_00591C09[0] == 5)
        visible = 0;
    if (visible == 1) {
        if (!D_003EA86C)
            openTimedMatchCue();
        D_00CCC040[0].requested = 1;
    }
    D_00CCC040[0].visible = (s16)visible;
}
