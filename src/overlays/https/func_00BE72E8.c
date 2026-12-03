/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

extern u32 func_00BF3DB8(const u8 *bytes, u32 size);

s32 func_00BE72E8(u32 *capacity, const TransformBytes *input)
{
    if (func_00BF3DB8(input->bytes, input->size) > 2048)
        return 7;
    *capacity = 64;
    return 0;
}
