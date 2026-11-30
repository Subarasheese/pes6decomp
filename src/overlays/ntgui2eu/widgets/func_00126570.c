/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_scroll_sequence.h"

void func_00126570(void *widget, const NtguiAnimation *event)
{
    NtguiAnimation animation;
    s32 width = 0, i;

    if (((u32)D_011D4418 - 2u) < 2U)
        return;
    for (i = 0; i < D_005B5940 + 1; i++)
        width += D_011D4440[i];
    if (width > 576 && event->elapsed == D_005B5944 + 1) {
        D_005B5944 = width - 560;
        func_0011E620(&animation, D_011D4430[0], 1, 90, D_005B5944, 10, 608 - width, 336, 0, 0);
        animation.update = func_00126338;
        animation.end = func_00126478;
        animation.values[0] = 0;
        func_0011E710(&animation);
        D_011D4448 = 2;
    }
}
