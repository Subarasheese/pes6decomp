/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/card_menu_display.h"

void func_00655470(s32 value)
{
    CardMenuDisplay *state = &D_0065EE84;
    CardMenuContents *page = &D_0065EA44;

    page->mode = 2;
    page->first = 0;
    page->second = value;
    page->enabled = 1;
    state->currentState = 0;
    state->dirty = 1;
}
