/* compiler: mwcc-3.0.1b210 */
#include "pes6/ui_display_value.h"

void func_001D7D60(void *widget, u8 value)
{
    UiDisplayValue *display = widget;
    if (display)
        display->value = value;
}
