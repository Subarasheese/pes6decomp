/* compiler: ee-gcc-2.9-G0 */
#include "types.h"

extern void *memcpy(void *dst, const void *src, u32 size);

s32 func_00BAD7C8(void *context, const void *input, u32 size, void *out, u32 *outSize) {
    s32 result;

    if (memcpy(out, input, size)) {
        *outSize = size;
        result = 0;
    } else {
        result = 10001;
    }
    return result;
}
