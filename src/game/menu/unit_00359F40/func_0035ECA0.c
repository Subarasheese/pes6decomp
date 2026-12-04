/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"

void *func_0035ECA0(u32 resource, const s32 *widgetIds, s32 count)
{
    s32 i;
    void *group = func_002F97E0(count);
    for (i = 0; i < count; ++i, ++widgetIds) {
        func_002F9720(group, i, func_002F9440(resource, *widgetIds));
    }
    return group;
}
