/* compiler: mwcc-3.0.1b210 */
#include "types.h"
extern s32 func_00226710(void);
extern void func_0098FE40(void), func_0097D0E0(s32 competition);
extern void func_00AE3320(void), func_00AE3200(void), func_00AE30E0(void), func_00AE2FC0(void),
    func_00AE2EA0(void), func_00AE2D80(void), func_00AE2C60(void);
void func_00AE4A40(void) {
    switch ((u8)func_00226710()) {
    case 11:
    case 12:
    case 13:
    case 14:
    default:
        func_00AE3320();
        break;
    case 15:
    case 16:
    case 17:
        func_00AE3200();
        break;
    case 18:
    case 19:
        func_00AE30E0();
        break;
    case 20:
    case 21:
        func_00AE2FC0();
        break;
    case 22:
    case 23:
        func_00AE2EA0();
        break;
    case 24:
    case 25:
        func_00AE2D80();
        break;
    case 26:
    case 27:
        func_00AE2C60();
        break;
    }
    func_0098FE40();
    func_0097D0E0(func_00226710());
}
