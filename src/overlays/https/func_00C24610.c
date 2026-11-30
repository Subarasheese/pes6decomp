/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

extern u64 D_00C47E98;
extern u64 func_00C29148(u64 left, u64 right);

s32 func_00C24610(void)
{
    D_00C47E98 = func_00C29148(D_00C47E98, 0x5851f42d4c957f2dULL) + 1;
    return (s32)((D_00C47E98 >> 32) & 0x7fffffff);
}
