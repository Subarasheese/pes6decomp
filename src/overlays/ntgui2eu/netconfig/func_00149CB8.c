/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

extern void *D_011DFB78[];

void func_00149CB8(void *widget, const NtguiAnimation *event)
{
    s32 index = event->values[0];

    if (event->elapsed >= 3) {
        func_00149D10(D_011DFB78[index], index);
        ((NtguiAnimation *)event)->update = 0;
    }
}
