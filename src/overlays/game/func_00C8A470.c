/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_scene_settings.h"

extern void func_00C80410(s32 value), func_00C82150(s32 value), func_00C8AC90(s32 value);
extern s32 func_00C8B2C0(s32 node);
extern s32 func_001B9250(s32 tree, s32 (*visit)(s32 node));
extern s16 D_00CCD07C[];
extern s32 D_00CCD088[];

void func_00C8A470(void) {
    applyMatchSceneSettings();

    if (Pes6Scene_Get(0) != 0xC) {
        if (D_00591F11[0] == 1) {
            D_00CCD07C[0] = 0xff;
            func_00C8AC90(1);
            func_00C82150(1);
            func_00C80410(1);
        } else {
            D_00CCD074[0].bit2 = 1;
            func_001B9250(D_00CCD088[0], func_00C8B2C0);
            D_00CCD07C[0] = 0xff;
        }
    }
}
