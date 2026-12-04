/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *func_002F9370(void *layout);
extern void func_001D78B0(void *widget, u8 opacity);

void func_002F9010(void *layout, s32 opacity)
{
    func_001D78B0(func_002F9370(layout), (u8)opacity);
}
