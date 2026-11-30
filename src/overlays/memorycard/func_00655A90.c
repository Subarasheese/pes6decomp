/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00655A90(s32 index)
{
    CardMenuDisplay *display = &D_0065EDC0[0];

    if (index >= 0 && index < 10) {
        CardMenuItemValues *slot = &D_0065ED34[index].defaults;
        f32 x = D_0065E890.x;
        f32 y = D_0065E890.y;
        f32 z = D_0065E890.z;

        slot->x = x;
        slot->y = y;
        slot->z = z;
        display->dirty = 1;
    }
}
