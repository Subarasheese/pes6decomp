#include "pes6/menu_ratings.h"

extern void func_001F3C80(MenuWindow *window, f32 depth);

void func_002E5A20(MenuRatingRow *row, f32 depth)
{
    func_001F3C80(row->window, depth);
}
