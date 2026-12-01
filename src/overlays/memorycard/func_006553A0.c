/* compiler: mwcc-3.0.1b210 */
#include "pes6/card_menu_display.h"

void func_006553A0(u8 value)
{
    CardMenuDisplay *state = &D_0065EDC0[0];

    if (state->option != (u8)value) {
        state->option = value;
        state->optionsDirty = 1;
    }
}
