/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00655C10(s32 index)
{
    CardMenuDisplay *display = &D_0065EDC0[0];

    if (index >= 0 && index < 8) {
        CardMenuPageValues *slot = &D_0065ECB4[index].defaults;
        f32 x = D_0065E810.x;
        f32 y = D_0065E810.y;
        f32 z = D_0065E810.z;
        f32 w = D_0065E810.w;

        slot->x = x;
        slot->y = y;
        slot->z = z;
        slot->w = w;
        display->dirty = 1;
    }
}
