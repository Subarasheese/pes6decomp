/* compiler: mwcc-3.0.1b210 */
#include "pes6/m2c.h"

extern s32 D_00CCCE20[];
extern u16 D_003EA888;
s32 Pes6Scene_Get(s32);
void func_00C88AA0(s32);

void func_00C88D80(s32 a0) {
    if (Pes6Scene_Get(0) != 12) {
        func_00C88AA0(D_00CCCE20[a0]);
        D_003EA888 = a0;
    }
}
