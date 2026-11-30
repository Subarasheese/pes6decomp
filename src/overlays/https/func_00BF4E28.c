/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BF4E28(MethodAllocations *state, u32 size, void **out)
{
    s32 status;

    *out = func_00BF5D40(size);
    if (!*out)
        return 0x258;
    status = func_00BF4F48(state, size, *out);
    if (status)
        func_00BF5DD0(*out);
    return status;
}
