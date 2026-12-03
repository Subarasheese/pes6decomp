/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_00226710(void);
extern void func_0097D0E0(s32 competition), func_0098FE40(void);
extern void func_00AE2BA0(void), func_00AE3440(void), func_00AE3790(void),
    func_00AE3AB0(void), func_00AE3EF0(void), func_00AE4280(void);

void func_00AE4960(void) {
    switch (func_00226710() & 0xFF) {
    case 0x28:
    case 0x29:
        func_00AE4280();
        break;
    case 0x2F:
        func_00AE3EF0();
        break;
    case 0x32:
        func_00AE3AB0();
        break;
    case 0x34:
        func_00AE3440();
        break;
    case 0x36:
        func_00AE3790();
        break;
    }
    func_00AE2BA0();
    func_0098FE40();
    func_0097D0E0(func_00226710());
}
