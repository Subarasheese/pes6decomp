/* compiler: mwcc-3.0.1b210 */
#include "types.h"

extern u32 D_0059228C[];

void func_002CA700(u8 index, s32 bit, s32 value)
{
    if (value)
        D_0059228C[index] |= (s32)(1U << bit);
    else
        D_0059228C[index] &= ~((s32)(1U << bit));
}
