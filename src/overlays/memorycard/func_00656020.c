/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00656020(s32 value, s32 index)
{
    CardMenuDisplay *state = &D_0065EDC0[0];
    CardMenuContents *menu = &D_0065EC94;

    if (index >= 0 && index < 8) {
        menu->pages[index].selection.mode = 3;
        menu->pages[index].selection.first = value;
        menu->pages[index].selection.second = 0;
        state->pageState[index] = 0;
        state->dirty = 1;
        menu->pages[index].selection.enabled = 1;
    }
}
