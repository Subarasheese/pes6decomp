/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

void func_00C7B9A0(s32 visible)
{
    if (!visible && D_003EA854) {
        func_002D5610(&D_00CCBF20[0].timer);
        {
            s16 *fade = D_00CCBF20[0].fade;
            func_002D5980(fade, 0);
            func_002D5960(fade, 0);
        }
        if (D_00CCBF20[0].flags.allocated)
            func_001D7D60((void *)func_002F9370(D_00CCBF20[0].layout), 0);
    }
}
