/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/buffered_transform.h"

s32 func_00BE4E38(BufferedTransform *transform, void *out, u32 *written, u32 outSize, const void *input, u32 size)
{
    *written = 0;
    if (transform->used + size > transform->capacity)
        return 0x20d;
    func_00BF5CC0(transform->buffer + transform->used, input, size);
    transform->used += size;
    return 0;
}
