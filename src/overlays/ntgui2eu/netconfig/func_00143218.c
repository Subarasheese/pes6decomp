/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_menu_button.h"

extern s32 D_011DD7A0[2];
extern void *D_011DD780[2];

void func_00143218(void)
{
    if (D_005B58F0)
        func_001236B8(D_005B58F0, 0, 0);
    if (D_005B58F8)
        func_001236B8(D_005B58F8, 0, 0);
    if (D_011DD7A0[0]) {
        if (D_011DD780[0])
            func_001236B8(D_011DD780[0], 1, 0x40);
    } else if (D_011DD780[0]) {
        func_001236B8(D_011DD780[0], 0, 0x40);
    }
    if (D_011DD7A0[1]) {
        if (D_011DD780[1])
            func_001236B8(D_011DD780[1], 1, 0x40);
    } else if (D_011DD780[1]) {
        func_001236B8(D_011DD780[1], 0, 0x40);
    }
}
