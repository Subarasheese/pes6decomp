/* compiler: mwcc-3.0.1b151 */
#include "pes6/resource_mode.h"

extern s32 D_003E745C;
extern s32 func_0012AF40(s32 maximum, s32 initial, u32 option);

void func_0017F7E0(void) {
    ResourceMode *mode = &D_00396F90[(u8)func_00180570()];
    if (mode->initialize)
        mode->initialize();
    D_003E745C = func_0012AF40(1, 1, 0);
}
