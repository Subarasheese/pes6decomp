/* compiler: mwcc-3.0.1b198 */
#include "pes6/match_scene_fade.h"

extern s32 func_00C8AD70(s32 node);
extern void func_00C8C0A0(s32 value);

void func_00C8AC90(s32 force) {
    s32 current = D_00CCD07E[0];
    s32 target = D_00CCD07C[0];
    s32 step = force == 1 ? 256 : D_00CCD080[0];
    s32 changed = force == 1;
    if (current < target) {
        current += step;
        if (current > target)
            current = target;
        changed = 1;
    } else if (current > target) {
        current -= step;
        if (current < target)
            current = target;
        changed = 1;
    }
    if (changed) {
        D_00CCD07E[0] = current;
        func_001B9250(D_00CCD088[0], func_00C8AD70);
        func_00C8C0A0(current);
    }
}
