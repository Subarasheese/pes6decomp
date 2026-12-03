/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/block_buffer.h"

s32 func_00BE73B8(const HttpsBlockBuffer *buffer, u32 *padded, u32 length) {
    if (length % buffer->capacity != 0)
        length += buffer->capacity - length % buffer->capacity;
    *padded = length;
    return 0;
}
