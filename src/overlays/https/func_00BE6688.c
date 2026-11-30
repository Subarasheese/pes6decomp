/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

extern void *func_00BF5D40(u32 size);

s32 func_00BE6688(TransformBuffers *buffers, void *unused, const TransformBytes *input)
{
    u32 size = input->size;

    buffers->size = size;
    buffers->input = func_00BF5D40(size);
    if (!buffers->input)
        return 0x10;
    buffers->output = func_00BF5D40(size);
    if (!buffers->output)
        return 0x10;
    buffers->scratch = func_00BF5D40(size);
    if (!buffers->scratch)
        return 0x10;
    func_00BF5CC0(buffers->input, input->bytes, size);
    func_00BF5CC0(buffers->output, input->bytes, size);
    return 0;
}
