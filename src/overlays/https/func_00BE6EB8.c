/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

extern void *func_00BF5D40(u32 size);

s32 func_00BE6EB8(TransformBytes *buffer, void *unused, const u8 *length)
{
    u32 size = *length;

    buffer->bytes = func_00BF5D40(size);
    if (!buffer->bytes)
        return 0x10;
    buffer->size = size;
    return 0;
}
