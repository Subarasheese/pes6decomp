/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_menu_button.h"

extern char D_011D9DB0[];

void func_0013CD80(void)
{
    s32 active = 1;

    if (D_005B58F0) {
        s32 enabled = !func_001378E8();

        func_001236B8(D_005B58F0, enabled, 0x40);
    }
    if (!func_001B0444(D_011D9DB0))
        active = 0;
    if (D_005B58F8)
        func_001236B8(D_005B58F8, active, 0x40);
}
