/* compiler: mwcc-3.0.1b210 */
#include "pes6/boot_menu_display.h"

void func_008F9610(s32 value, s32 index)
{
    BootMenuDisplay *state = &D_008FB030[0];
    BootMenuContents *menu = &D_008FAF40;

    if (index >= 0 && index < 8) {
        menu->pages[index].mode = 1;
        menu->pages[index].first = value;
        menu->pages[index].second = 0;
        state->pageState[index] = 0;
        state->dirty = 1;
    }
}
