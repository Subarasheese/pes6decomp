/* compiler: mwcc-3.0.1b210-sdata0-merged-sections */
#include "types.h"

extern void *D_00CCD4B0[1];
extern void func_001B4CB0(void *camera, f32 first, f32 second);

void func_00C89070(void)
{
    s32 index = 0;
    void **camera = D_00CCD4B0;

    do {
        if (*camera)
            func_001B4CB0(*camera, 4266.0f, 1233.0f);
        camera++;
        index++;
    } while (index == 0);
}
