/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"
extern u32 D_005B3704[];

void func_00149D10(void *widget, s32 index)
{
    NtguiAnimation animation;

    func_0011E620(&animation, widget, 11, 2, 6, 0, 16, 6, 336, 34);
    if (((s32)D_005B3704[0] >> (index + 1)) & 1)
        index++;
    if (index < 2) {
        animation.values[0] = index + 1;
        animation.update = func_00149CB8;
    } else {
        animation.end = func_00149D08;
    }
    func_0011E710(&animation);
}
