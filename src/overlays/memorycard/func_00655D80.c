/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00655D80(s32 value, s32 index)
{
    CardMenuDisplay *state = &D_0065EDC0[0];
    CardMenuContents *menu = &D_0065EC94;

    if (index >= 0 && index < 10) {
        menu->items[index].selection.mode = 1;
        menu->items[index].selection.first = value;
        menu->items[index].selection.second = 0;
        state->itemState[index] = 0;
        state->dirty = 1;
    }
}
