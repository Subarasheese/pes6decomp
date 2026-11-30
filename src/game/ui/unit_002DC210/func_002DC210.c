/* compiler: mwcc-3.0.1b151 */
#include "pes6/scrollbar.h"

extern Scrollbar *func_002DC240(s32 horizontal, s32 total, s32 visible, s32 flags,
                                f32 origin, f32 interval);

Scrollbar *func_002DC210(s32 horizontal, s32 total, s32 visible, f32 origin, f32 interval)
{
    Scrollbar *bar = func_002DC240(horizontal, total, visible, 0, origin, interval);
    if ((u32)bar == 0)
        bar = 0;
    return bar;
}
