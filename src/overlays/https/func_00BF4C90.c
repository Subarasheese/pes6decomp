/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/decode_context.h"

s32 func_00BF4C90(MethodAllocations **out)
{
    *out = func_00BF5D40(sizeof(**out));
    if (!*out)
        return 0x258;
    func_00BF5C98(*out, 0, sizeof(**out));
    return 0;
}
