/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern void *memset(void *dst, s32 value, u32 length);

s32 func_00BAD600(void *context, void *out, u32 *outSize) {
    if (!memset(out, 0, 128))
        return 10001;
    *outSize = 128;
    return 0;
}
