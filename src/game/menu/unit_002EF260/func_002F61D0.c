/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_widget_mask.h"

void func_002F61D0(u8 *widget, u8 mask)
{
    if (widget)
        func_002EFFB0((MenuMaskLayer *)(widget + 0x10), mask);
}
