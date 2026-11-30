/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_popup_animation.h"

void func_00130958(void)
{
    NtguiAnimation animation;

    if (((u32)D_011D4DCC[0] - 2u) < 2U)
        return;
    if (D_011D4DC8)
        func_00165AC0(D_011D4DC8);
    func_0011E4E8(D_011D4DBC);
    D_011D4DCC[0] = 3;
    func_0011E620(&animation, D_011D4DBC, 9, 0, 15, 0, D_005B59DC, D_005B59E0, 0, 0);
    animation.begin = func_0011E618;
    animation.update = func_00130930;
    animation.end = func_001307B8;
    func_0011E710(&animation);
}
