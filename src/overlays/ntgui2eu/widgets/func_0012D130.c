/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern s32 D_011D4C90;
extern void func_0012CA08(void);
extern void func_0012D128(void);

void func_0012D130(void)
{
    s32 mode = D_011D4C90;

    switch (mode) {
    case 0:
    case 1:
        func_0012CA08();
        break;
    default:
        func_0012D128();
        break;
    }
}
