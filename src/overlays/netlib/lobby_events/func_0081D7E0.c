/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u8 func_001D7980(void *widget);
extern void func_001D7D60(void *widget, u8 visible);

s32 func_0081D7E0(void *widget, s8 visible)
{
    if (!widget)
        return 0;
    if (visible != func_001D7980(widget))
        func_001D7D60(widget, (u8)visible);
    return 1;
}
