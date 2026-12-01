/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_scroll_sequence.h"

void func_001266E0(void)
{
    NtguiAnimation item, scroll;
    s32 i;

    for (i = 0; i < D_005B5940 + 1; i++) {
        func_0011E620(&item, D_011D4430[i], 1, 0, 1, 5, 640, 336, 0, 0);
        item.begin = func_0011E610;
        func_0011E710(&item);
    }
    D_005B5944 = 20;
    func_0011E620(&scroll, D_011D4430[0], 1, 2, 20, 10, 32, 336, 0, 0);
    scroll.begin = func_00126668;
    scroll.update = func_00126338;
    scroll.end = func_00126570;
    scroll.values[0] = 0;
    func_0011E710(&scroll);
    D_011D4448 = 1;
}
