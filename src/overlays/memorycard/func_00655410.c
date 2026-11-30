/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00655410(s32 value, s32 index)
{
    CardMenuDisplay *state = &D_0065EE84;
    CardMenuContents *menu = &D_0065EA44;

    if (index >= 0 && index < 8) {
        menu->pages[index].mode = 3;
        menu->pages[index].first = value;
        menu->pages[index].second = 0;
        state->pageState[index] = 0;
        state->dirty = 1;
        menu->pages[index].enabled = 1;
    }
}
