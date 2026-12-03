/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

extern void *D_011E6BC0[];

void func_00160BD8(void *widget, const NtguiAnimation *event)
{
    s32 index = event->values[0];

    if (event->elapsed >= 3) {
        func_00160C60(D_011E6BC0[index], index);
        ((NtguiAnimation *)event)->update = 0;
    }
}
