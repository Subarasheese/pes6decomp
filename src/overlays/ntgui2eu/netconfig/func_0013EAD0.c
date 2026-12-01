/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_selection_dialog.h"
extern void func_0013EAA8(s32 selection);

void func_0013EAD0(s32 selection)
{
    switch (selection) {
    case 0:
    case 1:
        func_00136FD8(0, 22);
        break;
    case 2:
        func_0012DD30(0, 500, 250, func_00135080(97), func_0013EAA8, D_005B3744);
        break;
    }
}
