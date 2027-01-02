/* compiler: mwcc-3.0.1b198 */
#include "pes6/m2c.h"

M2C_UNK func_0099F900(M2C_UNK);
M2C_UNK func_009BEA30(s32, s32);
extern char D_00A7DB70[];
extern char D_00A7DB78[];

s32 func_0099F850(void) {
    if ((*(s32 *)D_00A7DB78) == 0) {
        return 1;
    }
    switch ((*(s32 *)D_00A7DB70)) {
    default:
        if ((u32)((*(s32 *)D_00A7DB70) - 8) < 2U) {
        case 5:
            func_009BEA30((*(s32 *)D_00A7DB78), (*(s32 *)D_00A7DB70));
        } else {
            (*(s32 *)D_00A7DB70) = 0xB;
        }
        break;
    case 12:
    case 11:
        break;
    }
    func_0099F900(0);
    return 0;
}
