/* compiler: mwcc-3.0.1b151 */
#include "types.h"

extern u32 D_0059228C[];

s32 func_002CA770(u8 index, s32 bit)
{
    const u32 *entry = &D_0059228C[index];
    s32 mask = (s32)(1U << bit);

    return *entry & mask;
}
