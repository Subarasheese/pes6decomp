/* compiler: ee-gcc-2.9-G0 */
#include "pes6/ntgui_controller_events.h"
#include "pes6/ntgui_selection_dialog.h"

extern s32 func_00158B68(void);
s32 func_00143448(NtguiWindowTask *task) {
    if (func_00158B68())
        return 0;
    switch (D_005BEDC0[0]) {
    case 3: {
        s32 changed = 0;
        if (D_011DD7A0[0] && !(D_005B3700[0] & 1)) {
            D_011DD7A0[0] = 0;
            func_00143218();
            func_00142ED0();
            changed = 1;
        } else if (D_011DD7A0[1] && !(D_005B3700[0] & 2)) {
            D_011DD7A0[1] = 0;
            func_00143218();
            func_00142ED0();
            changed = 1;
        }
        if (D_005BD300[0] != -1 && changed) {
            func_0012DD30(2, 500, 250, func_00135080(73), func_00141F78, D_005B3744);
            D_005B3730[0] = 1;
        }
    } break;
    case 1:
    case 2: {
        if (!D_011DD7A0[0] && (D_005B3700[0] & 1) && D_005BEDC8[0] == 2) {
            D_011DD7A0[0] = 1;
            func_00143218();
            func_00142ED0();
        } else if (!D_011DD7A0[1] && (D_005B3700[0] & 2) && D_005BEDD4[0] == 2) {
            D_011DD7A0[1] = 1;
            func_00143218();
            func_00142ED0();
        }
    } break;
    case 0:
        break;
    default:
        break;
    }
    D_005BEDEC[0] = -1;
    return 0;
}
