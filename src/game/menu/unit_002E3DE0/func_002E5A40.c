/* compiler: mwcc-3.0.1b210 */
#include "pes6/menu_ratings.h"

extern MenuWindow *func_001F2050(MenuWindow *parent);
extern s32 func_001F3D10(MenuWindow *window, u8 enabled);

void func_002E5A40(MenuRatingRow *row, MenuRatings *panel)
{
    row->panel = panel;
    row->visible = 1;
    row->window = func_001F2050(row->panel->window);
    func_001F3D10(row->window, 1);
}
