/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_canvas.h"

WidgetRect D_00CB6850[2] = {{0, 0, 64, 64}, {0, 0, 32, 32}};

s32 func_00BBBB20(EditPixel *point, s32 slot)
{
    WidgetRect *area = &D_00CB6850[slot];
    s32 changed = 0;
    if (point->x < area->x) {
        point->x = area->x;
        changed = 1;
    } else if (area->x + area->width - 1 < point->x) {
        point->x = area->x + area->width - 1;
        changed = 1;
    }
    if (point->y < area->y) {
        point->y = area->y;
        changed = 1;
    } else if (area->y + area->height - 1 < point->y) {
        point->y = area->y + area->height - 1;
        changed = 1;
    }
    return changed;
}
