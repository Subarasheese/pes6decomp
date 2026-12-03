/* compiler: mwcc-3.0.1b210 */
#include "pes6/scrollbar.h"

Scrollbar *func_008B9C10(const ScrollbarAnchor *anchor, s32 total, s32 visible, f32 origin, f32 interval)
{
    Scrollbar *bar = func_002DC210(0, total, visible, origin, interval);
    func_002DB600(bar, anchor);
    return bar;
}
