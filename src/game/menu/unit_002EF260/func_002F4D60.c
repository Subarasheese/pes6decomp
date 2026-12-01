/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_display_widget_mask.h"

void func_002F4D60(u8 *widget, u8 mask)
{
    if (widget)
        func_002EFFB0((MenuMaskLayer *)(widget + 0xC), mask);
}
