/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_value_transition.h"

void func_00151F70(s32 opacity, s32 duration)
{
    NtguiAnimation animation;

    D_011E0CD4 = opacity;
    func_00165BC8(D_011E0CC8, &D_005BDA38);
    func_0011E620(&animation, D_011E0CC8, 0, 0, duration, 10, 0, 0, 0, 0);
    animation.update = func_00151F18;
    animation.end = func_00151F58;
    func_0011E710(&animation);
}
