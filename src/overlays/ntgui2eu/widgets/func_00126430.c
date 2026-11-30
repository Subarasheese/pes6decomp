/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_scroll_sequence.h"

void func_00126430(void *widget, const NtguiAnimation *event)
{
    if ((u32)D_011D4418 - 2u < 2u)
        return;
    if (event->elapsed == D_005B5944 + 1)
        func_001266E0();
}
