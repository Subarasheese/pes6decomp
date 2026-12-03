/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern void func_001F3D80(MenuWindow *window, const WidgetPosition *position, s32 mode);

void func_002E5150(MenuRatingRow *row, const WidgetPosition *position)
{
    WidgetPosition origin;
    if (!row || !position)
        return;
    origin.x = position->x;
    origin.y = position->y;
    origin.z = 0.0f;
    origin.w = 0.0f;
    func_001F3D80(row->window, &origin, 0);
}
