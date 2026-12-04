/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"


void func_002E5150(MenuRatingRow *row, const WidgetPosition *position)
{
    WindowBounds origin;
    if (!row || !position)
        return;
    origin.x = position->x;
    origin.y = position->y;
    origin.width = 0.0f;
    origin.height = 0.0f;
    func_001F3D80(row->window, &origin, 0);
}
