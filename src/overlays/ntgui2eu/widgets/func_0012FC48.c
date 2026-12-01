/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern s32 D_011D4D58;
extern void func_0012FC38(void);
extern void func_0012FC40(void);

void func_0012FC48(void)
{
    s32 mode = D_011D4D58;

    switch (mode) {
    case 0:
    case 1:
        func_0012FC38();
        break;
    default:
        func_0012FC40();
        break;
    }
}
