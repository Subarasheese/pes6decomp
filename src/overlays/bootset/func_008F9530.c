/* compiler: mwcc-3.0.1b210 */
#include "pes6/boot_menu_display.h"

void func_008F9530(s32 value, s32 index)
{
    BootMenuDisplay *state = &D_008FB030[0];
    BootMenuContents *menu = &D_008FAF40;

    if (index >= 0 && index < 10) {
        menu->items[index].mode = 2;
        menu->items[index].first = 0;
        menu->items[index].second = value;
        state->items.itemState[index] = 0;
        state->dirty = 1;
    }
}
