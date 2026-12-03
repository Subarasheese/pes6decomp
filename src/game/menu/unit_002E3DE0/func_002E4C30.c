/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern void func_001F3D80(MenuWindow *window, const WidgetPosition *position, s32 mode);
extern void func_001F3C80(MenuWindow *window, f32 depth);

void func_002E4C30(MenuRatings *panel, const WidgetPosition *position)
{
    WidgetPosition origin;
    s32 i;
    if (!panel || !position)
        return;
    origin.x = position->x;
    origin.y = position->y;
    origin.z = 0.0f;
    origin.w = 0.0f;
    func_001F3D80(panel->window, &origin, 0);
    func_001F3C80(panel->window, position->z);
    for (i = 0; i < panel->count; ++i)
        func_002E5A20(&panel->rows[i], position->z);
}
