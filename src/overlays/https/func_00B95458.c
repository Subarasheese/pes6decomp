/* compiler: ee-gcc-2.96-G0 */
#include "types.h"

s32 func_00B95458(const u8 *left, const u8 *right, u32 length) {
    u32 i;
    for (i = 0; i < length; ++i) {
        if (left[i] < right[i])
            return -1;
        if (right[i] < left[i])
            return 1;
    }
    return 0;
}
