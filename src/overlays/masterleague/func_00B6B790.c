/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void func_001D7D60(void *widget, s8 enabled);
extern void func_001D7D80(void *widget, s16 frame);
extern s32 func_00B6B880(u8 slot);

s32 func_00B6B790(u8 slot, s16 current, s16 previous, void *widget)
{
    s32 comparison = 0;
    if (slot >= 32)
        return 0;
    if (widget == 0)
        return 0;
    func_001D7D60(widget, 0);
    if (func_00B6B880(slot) == 1) {
        if (current < previous) {
            func_001D7D60(widget, 1);
            func_001D7D80(widget, 1);
            comparison = -1;
        } else if (previous < current) {
            func_001D7D60(widget, 1);
            func_001D7D80(widget, 0);
            comparison = 1;
        }
    }
    return comparison;
}
