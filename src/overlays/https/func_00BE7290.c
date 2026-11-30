/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

s32 func_00BE7290(TransformBytes *buffers)
{
    if (!buffers)
        return 0;
    if (buffers->bytes) {
        func_00BF5C98(buffers->bytes, 0, buffers->size);
        func_00BF5DD0(buffers->bytes);
    }
    return 0;
}
