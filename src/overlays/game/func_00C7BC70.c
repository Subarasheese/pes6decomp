/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_timed_panel.h"

void func_00C7BC70(void)
{
    if (D_00CCBF20[0].flags.changed) {
        if (D_00CCBF20[0].frame >= 0 && D_00CCBF20[0].frame < 10) {
            D_003EA84C = 70;
            D_003EA850 = 1;
        } else {
            func_002D55F0(&D_00CCBF20[0].timer);
            D_003EA84C = 0;
            D_003EA850 = 0;
        }
        D_00CCBF20[0].flags.changed = 0;
    }
    if (D_003EA850 && --D_003EA84C == 0) {
        s32 frame = D_00CCBF20[0].frame;
        D_003EA850 = 0;
        setMatchNoticeFrame((void *)func_002F9370(D_00CCBF20[0].layout), frame);
        if (D_00CCBF20[0].flags.allocated)
            func_001D7D60((void *)func_002F9370(D_00CCBF20[0].layout), 1);
        func_002D5630(&D_00CCBF20[0].timer, D_00CCBF20[0].duration);
        {
            s16 *fade = D_00CCBF20[0].fade;
            func_002D5980(fade, 255);
            func_002D5960(fade, 8);
        }
    }
    if (func_002D55B0(&D_00CCBF20[0].timer)) {
        {
            s16 *fade = D_00CCBF20[0].fade;
            func_002D5980(fade, 0);
            func_002D5960(fade, 16);
        }
        func_002D5610(&D_00CCBF20[0].timer);
    }
    if (func_002D5870(D_00CCBF20[0].fade) == 1 ||
        D_00CCBF20[0].opacity != D_00CCBF20[0].lastOpacity) {
        s32 alpha = func_002D58A0(D_00CCBF20[0].fade);
        if (D_00CCBF20[0].flags.allocated) {
            setMatchNoticeAlpha((void *)func_002F9370(D_00CCBF20[0].layout),
                                alpha * D_00CCBF20[0].opacity / 256);
        }
        D_00CCBF20[0].lastOpacity = D_00CCBF20[0].opacity;
    }
    if (!func_002D5850(D_00CCBF20[0].fade) && D_00CCBF20[0].flags.allocated)
        func_001D7D60((void *)func_002F9370(D_00CCBF20[0].layout), 0);
}
