/* compiler: mwcc-3.0.1b198-sdata0 */
#pragma inline_depth(8)
#include "pes6/lobby_group_navigation.h"

extern s32 func_00828160(void);
extern void func_009E3510(s32 slot, s32 visible), func_0097AE10(void), func_00979180(s32 mode),
    func_00979860(void), func_0097B830(void), func_009E6900(void);
extern s32 func_008214E0(void);

u8 func_00977A80(void) {
    if (!func_008214E0())
        return 0;
    switch (D_00A68D58->next) {
    case 2:
        func_00979FF0(0);
        func_009E3510(func_00828160(), 1);
        break;
    case 3:
        func_00979FF0(0);
        func_0097AE10();
        break;
    case 4:
        func_00979FF0(0);
        func_00979180(0);
        break;
    case 5:
        func_00979FF0(0);
        func_00979860();
        break;
    case 7:
        func_0097B830();
        func_00979FF0(0);
        break;
    case 8:
        func_00979FF0(0);
        func_009E6900();
        break;
    }
    D_00A68D58->stage = D_00A68D58->next;
    return 0;
}
