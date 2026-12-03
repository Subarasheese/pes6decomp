/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

s32 func_00BE6BD8(TransformBuffers *buffers)
{
    if (!buffers)
        return 0;
    if (buffers->scratch) {
        func_00BF5C98(buffers->scratch, 0, buffers->size);
        func_00BF5DD0(buffers->scratch);
    }
    if (buffers->input) {
        func_00BF5C98(buffers->input, 0, buffers->size);
        func_00BF5DD0(buffers->input);
    }
    if (buffers->output) {
        func_00BF5C98(buffers->output, 0, buffers->size);
        func_00BF5DD0(buffers->output);
    }
    return 0;
}
