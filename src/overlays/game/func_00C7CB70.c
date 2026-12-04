/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

s32 func_00C7CB70(s32 frame)
{
    s32 matched = 0;
    s32 current = D_00CCBFA0[0].frame;
    s32 visible = matchNoticeVisible(D_00CCBFA0[0].layout);
    if (current == frame && visible == 1) {
        if ((u32)frame - 3u < 2u)
            D_00CCBFA0[0].savedState = 7;
        if (D_003EA860) {
            D_00CCBFA0[0].frame = 7;
            D_00CCBFA0[0].flags.changed = 1;
            D_00CCBFA0[0].duration = 180;
        }
        matched = 1;
    }
    return matched;
}
