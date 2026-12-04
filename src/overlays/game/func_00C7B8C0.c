/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

void func_00C7B8C0(s32 frame)
{
    if (D_003EA854) {
        D_00CCBF20[0].frame = frame;
        D_00CCBF20[0].flags.changed = 1;
        D_00CCBF20[0].duration = 180;
    }
}
