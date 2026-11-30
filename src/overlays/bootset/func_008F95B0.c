/* compiler: mwcc-3.0.1b210 */
#include "pes6/boot_menu_display.h"

void func_008F95B0(s32 value, s32 index)
{
    BootMenuDisplay *state = &D_008FB030[0];
    BootMenuContents *menu = &D_008FAF40;

    if (index >= 0 && index < 8) {
        menu->pages[index].mode = 2;
        menu->pages[index].first = 0;
        menu->pages[index].second = value;
        state->pageState[index] = 0;
        state->dirty = 1;
    }
}
