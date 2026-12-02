/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern s32 func_0020B680(void), func_001DA380(s32 resource);
extern s32 D_003D41E0[], D_003E99E4;

static inline s32 teamResourcesReady(void)
{
    u32 i;
    s32 ready = 1;
    for (i = 0; ready && i < 2; i++)
        ready = ready && func_001DA380(D_003D41E0[i]);
    return ready;
}

s32 func_0020C2C0(void)
{
    s32 ready = 1;
    if (D_003E99E4 == 1) {
        if (func_0020B680() == 0)
            ready = teamResourcesReady();
        if (ready == 1)
            D_003E99E4 = 2;
    }
    return ready;
}
