/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern u8 D_00591C09[];
extern s32 func_00226710(void);
u8 func_0096EA00(void) {
    u8 result = 1;
    if (D_00591C09[0] == 14) {
        switch ((u8)func_00226710()) {
        case 40:
        case 41:
        case 42:
        case 43:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
            result = 0;
            break;
        default:
            result = 1;
            break;
        }
    }
    return result;
}
