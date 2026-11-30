/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/transform_buffers.h"

s32 func_00BE6C68(TransformBuffers *state, const TransformBytes *input)
{
    if (state->size != input->size)
        return 6;
    func_00BF5CC0(state->input, input->bytes, state->size);
    return 0;
}
