/* compiler: ee-gcc-2.96-nsa-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BE86A0(DecodeInput *owner, const void *input, u32 size)
{
    if (owner->buffer->data)
        return 0x804;
    if (!(owner->buffer->data = func_00BF5D40(size)))
        return 0x803;
    {
        DecodeBuffer *result = owner->buffer;
        result->size = size;
        func_00BF5CC0(result->data, input, size);
    }
    return 0;
}
