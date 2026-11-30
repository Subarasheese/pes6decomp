/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

extern void *D_011E0AD0[];

void func_0014FB90(void *widget, const NtguiAnimation *event)
{
    s32 index = event->values[0];

    if (event->elapsed >= 3) {
        func_0014FC20(D_011E0AD0[index], index);
        ((NtguiAnimation *)event)->update = 0;
    }
}
