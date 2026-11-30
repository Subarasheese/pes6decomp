/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

void func_00160C60(void *widget, s32 index)
{
    NtguiAnimation animation;

    func_0011E620(&animation, widget, 11, 2, 6, 0, 16, 6, 336, 34);
    if (index < 1) {
        animation.values[0] = index + 1;
        animation.update = func_00160BD8;
    } else {
        animation.end = func_00160C28;
    }
    func_0011E710(&animation);
}
