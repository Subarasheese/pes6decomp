/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

extern s32 func_001D7BC0(void *widget);

s32 func_00C7CC60(s32 frame)
{
    s32 matched = 0;
    if (D_003EA860) {
        s32 current = (s16)func_001D7BC0((void *)func_002F9370(D_00CCBFA0[0].layout));
        s32 visible = matchNoticeVisible(D_00CCBFA0[0].layout);
        if (current == frame && visible == 1)
            matched = 1;
    }
    return matched;
}
