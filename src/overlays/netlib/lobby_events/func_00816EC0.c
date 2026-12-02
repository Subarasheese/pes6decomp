/* compiler: mwcc-3.0.1b210 */
#include "pes6/netlib_menu_stage.h"

extern s32 func_00816F90(s32 depth);

s32 func_00816EC0(s32 depth)
{
    s32 child = depth + 1;
    switch (func_00309440(child & 0xFF)) {
    case 0:
        switch (func_00816F90(child + 1)) {
        case 0:
            break;
        case 1:
            func_00309460(child, 1);
            break;
        default:
            func_00309460(child, 2);
            break;
        }
        break;
    case 1:
        advanceNetlibMenuStage(depth);
        break;
    case 2:
        func_00309460(depth, 11);
        break;
    default:
        break;
    }
    return 0;
}
