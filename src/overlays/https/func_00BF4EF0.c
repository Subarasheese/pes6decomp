/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BF4EF0(MethodAllocations *state, u32 size, const void *input, void **out)
{
    s32 status = func_00BF4E28(state, size, out);

    if (status)
        return status;
    func_00BF5CC0(*out, input, size);
    return 0;
}
