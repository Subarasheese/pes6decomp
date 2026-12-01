/* compiler: ee-gcc-2.96-nsa-nosib-G0 */
#include "pes6/https/output_encoding.h"

s32 func_00BEBCD8(const void *definition, const void *fields, const void *input, void **output, u32 *size)
{
    s32 status = func_00BEC348(0, size, 0, definition, 0, fields, input);

    if (status)
        return status;
    *output = func_00BF5D40(*size);
    if (!*output)
        return 0x803;
    return func_00BEC348(*output, size, *size, definition, 0, fields, input);
}
