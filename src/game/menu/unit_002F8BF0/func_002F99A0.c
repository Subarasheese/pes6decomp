/* compiler: mwcc-3.0.1b210 */
#pragma inline_depth(16)
#include "pes6/menu_display_layout.h"

extern void *func_001EDC80(const void *label, s32 index);

void func_002F99A0(const MenuCaptionBinding *rows, s32 count, void *label)
{
    s32 firstWidgetId = rows->widgetId;
    s32 i;
    for (i = 0; i < count; ++i) {
        if (rows[i].setup) {
            s32 slot = rows[i].slot;
            rows[i].setup(func_001EDC80(label, slot), slot, rows[i].widgetId, firstWidgetId);
        }
    }
}
