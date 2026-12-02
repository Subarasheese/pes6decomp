/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *func_002F9370(void *layout);
extern void func_001D7D60(void *widget, u8 visible);

void func_002F9040(void *layout, s32 visible)
{
    func_001D7D60(func_002F9370(layout), (u8)visible);
}
