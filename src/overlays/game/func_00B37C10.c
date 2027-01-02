/* compiler: mwcc-3.0.1b151 */
#include "pes6/m2c.h"

void func_002727C0(s32);
s32 func_0027B5C0(s32);
void func_0027C230(s32, s32);
s32 func_00BF6280(void);
extern u8 D_00CBCAD1[];

void func_00B37C10(void) {
    s32 id;

    if (func_00BF6280() == 0) {
        switch (D_00CBCAD1[0]) {
        case 0x68:
        case 0x69:
        case 0x6A:
        case 0x6B:
            id = 0x5C;
            break;
        case 0x6C:
        case 0x6D:
        case 0x6E:
        case 0x6F:
        default:
            id = 0x5D;
            break;
        }
        func_0027C230(func_0027B5C0(id), 5);
    }
    func_002727C0(0x12);
}
