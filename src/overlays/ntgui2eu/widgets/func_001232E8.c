/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_menu_fade.h"

extern void *D_005B593C;

void func_001232E8(void)
{
    NtguiAnimation animation;

    func_0011E620(&animation, D_005B593C, 8, 0, 60, 3, 0, 0, 0, 0);
    animation.begin = func_0011E618;
    animation.update = func_00124438;
    animation.end = func_001232E0;
    func_0011E710(&animation);
}
