/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

void func_0014FC20(void *widget, s32 index)
{
    NtguiAnimation animation;

    func_0011E620(&animation, widget, 11, 2, 6, 0, 16, 6, 336, 34);
    if (index < 3) {
        animation.values[0] = index + 1;
        animation.update = func_0014FB90;
    } else {
        animation.end = func_0014FBE0;
    }
    func_0011E710(&animation);
}
