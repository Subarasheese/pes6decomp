/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

extern u64 D_00C468A8;

s32 func_00BFBB70(void) {
    D_00C468A8 = D_00C468A8 * 0x5851f42d4c957f2dULL + 1;
    return (s32)((D_00C468A8 >> 32) & 0x7fffffff);
}
