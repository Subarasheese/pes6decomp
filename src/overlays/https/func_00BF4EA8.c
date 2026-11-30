/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BF4EA8(MethodAllocations *state, u32 size, void **out)
{
    s32 status = func_00BF4E28(state, size, out);

    if (status)
        return status;
    func_00BF5C98(*out, 0, size);
    return 0;
}
