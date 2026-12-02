/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

s32 func_00C7B820(void)
{
    s32 visible = 0;
    if (D_003EA854)
        visible = matchNoticeVisible(D_00CCBF20[0].layout);
    return visible;
}
