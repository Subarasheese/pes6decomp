/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern void *D_00520640[35];
extern u8 D_005206D0[4][32];
extern void func_001A64B0(u8 *entry);

void func_001A6390(void)
{
    s32 i;
    for (i = 0; i < 35; ++i)
        D_00520640[i] = 0;
    for (i = 0; i < 4; ++i)
        func_001A64B0(D_005206D0[i]);
}
