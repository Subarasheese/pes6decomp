/* compiler: mwcc-3.0.1b210 */
#pragma opt_propagation off
#include "pes6/resource_bank_load.h"

extern s32 D_0051FF88[], D_0051FF8C[];
extern void *D_00520384[], *D_005203A4[];
extern ResourceLoadOptions D_00520360[];
extern s32 func_001CE740(void);
extern void func_001A2BD0(LoadedResource *resource);
extern void func_001A2C10(void);

void func_001A2B30(s32 mode)
{
    s32 argument;
    s32 id;

    D_0051FF88[0] = 0;
    argument = mode;
    D_0051FF8C[0] = 0;
    if (D_005203A4[0]) {
        D_00520384[0] = D_005203A4[0];
        D_005203A4[0] = 0;
        if (mode == 1)
            func_001A2C10();
        return;
    }
    id = func_001CE740();
    while (func_0017F9A0(id, func_001A2BD0, &argument, sizeof(argument), D_00520360) != 1) {
    }
}
