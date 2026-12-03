/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_page_animation.h"

extern void *D_011DD778[];

void func_00142CD8(void *widget, const NtguiAnimation *event)
{
    s32 index = event->values[0];

    if (event->elapsed >= 3) {
        func_00142D30(D_011DD778[index], index);
        ((NtguiAnimation *)event)->update = 0;
    }
}
