/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_00655370(s32 value)
{
    CardMenuDisplay *state = &D_0065EDC0[0];

    if (state->selection != value) {
        state->selection = value;
        state->optionsDirty = 1;
    }
}
