/* compiler: mwcc-3.0.1b210 */
#include "pes6/edit_canvas.h"

s32 func_00BBBBC0(EditCursor *point)
{
    EditBounds area;
    s32 changed = 0;
    func_00BBC000(EDIT_CANVAS, &area);
    if (point->x < area.x) {
        point->x = area.x;
        changed = 1;
    } else if (area.x + area.width - 1.0f < point->x) {
        point->x = area.x + area.width - 1.0f;
        changed = 1;
    }
    if (point->y < area.y) {
        point->y = area.y;
        changed = 1;
    } else if (area.y + area.height - 1.0f < point->y) {
        point->y = area.y + area.height - 1.0f;
        changed = 1;
    }
    return changed;
}
