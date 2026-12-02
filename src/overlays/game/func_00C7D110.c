/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_timed_panel.h"

extern s32 func_00C8B210(void), func_00B25A90(void);
extern void func_00B25B60(void), func_00B25B70(s32 state);

void func_00C7D110(void)
{
    s32 visible;
    if (D_00CCBFA0[0].flags.changed) {
        s32 frame = D_00CCBFA0[0].frame;
        if (frame < 7) {
            setMatchNoticeFrame((void *)func_002F9370(D_00CCBFA0[0].layout), frame);
            D_00CCBFA0[0].flags.active = 1;
            func_002D5630(&D_00CCBFA0[0].timer, D_00CCBFA0[0].duration);
            {
                s16 *fade = D_00CCBFA0[0].fade;
                func_002D5980(fade, 255);
                func_002D5960(fade, 8);
            }
        } else {
            func_002D55F0(&D_00CCBFA0[0].timer);
        }
        D_00CCBFA0[0].flags.changed = 0;
    }
    if (func_002D55B0(&D_00CCBFA0[0].timer)) {
        {
            s16 *fade = D_00CCBFA0[0].fade;
            func_002D5980(fade, 0);
            func_002D5960(fade, 16);
        }
        func_002D5610(&D_00CCBFA0[0].timer);
    }
    if (func_002D5870(D_00CCBFA0[0].fade) == 1 ||
        D_00CCBFA0[0].opacity != D_00CCBFA0[0].lastOpacity) {
        s32 alpha = func_002D58A0(D_00CCBFA0[0].fade);
        if (D_00CCBFA0[0].flags.allocated)
            func_001D78B0((void *)func_002F9370(D_00CCBFA0[0].layout),
                          (u8)(alpha * D_00CCBFA0[0].opacity / 256));
        D_00CCBFA0[0].lastOpacity = D_00CCBFA0[0].opacity;
    }
    if (!func_002D5850(D_00CCBFA0[0].fade)) {
        D_00CCBFA0[0].flags.active = 0;
        D_00CCBFA0[0].savedState = 7;
    }
    visible = D_00CCBFA0[0].flags.active && func_00C8B210() == 0;
    if (visible != D_00CCBFA0[0].flags.shown) {
        if (D_00CCBFA0[0].flags.allocated)
            func_001D7D60((void *)func_002F9370(D_00CCBFA0[0].layout), (u8)visible);
        D_00CCBFA0[0].flags.shown = visible;
        if (!visible) {
            D_00CCBFA0[0].savedState = func_00B25A90();
            func_00B25B60();
        } else if ((u32)D_00CCBFA0[0].savedState - 3u < 2u) {
            func_00B25B70(D_00CCBFA0[0].savedState);
            D_00CCBFA0[0].savedState = 7;
        }
    }
}
