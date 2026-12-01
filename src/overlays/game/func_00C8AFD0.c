/* compiler: mwcc-3.0.1b210 */
#include "pes6/match_scene_fade.h"

extern s32 func_00C8ADB0(s32 node);
extern void func_00C87770(void), func_00C8B570(void), func_00C8BD70(void), func_00C8C9A0(void);

s32 func_00C8AFD0(void) {
    if (D_00CCD074[0].active && Pes6Scene_Get(0) != 12) {
        func_00C87770();
        func_00C8AC90(0);
        func_001B9250(D_00CCD088[0], func_00C8ADB0);
        func_00C8B570();
        func_00C8BD70();
        func_00C8C9A0();
        {
            s32 ticks = D_00CCD074[0].ticks;
            if (ticks > 0)
                D_00CCD074[0].ticks = ticks - 1;
        }
    }
    return 0;
}
