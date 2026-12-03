/* compiler: mwcc-3.0.1b198 */
#include "types.h"
extern u8 D_00591F11[], D_00591F24[];
extern s32 func_0029A0A0(void), func_002727B0(void);
extern void func_00204D90(void);
void func_001FD0A0(void) {
    if (D_00591F11[0])
        return;
    switch (func_0029A0A0()) {
    case 0:
    case 6:
        switch (D_00591F24[0]) {
        case 7:
        case 0:
            func_00204D90();
            break;
        default:
            switch ((u8)func_002727B0()) {
            case 2:
            case 3:
            case 8:
                func_00204D90();
                break;
            }
            break;
        }
        break;
    }
}
