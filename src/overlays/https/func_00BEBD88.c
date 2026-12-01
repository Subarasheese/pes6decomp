/* compiler: ee-gcc-2.96-nsa-nosib-G0 */
#include "pes6/https/output_encoding.h"

s32 func_00BEBD88(const void *definition, const void *options, const void *fields, const void *input, void **output, u32 *size)
{
    s32 status = func_00BEC348(0, size, 0, definition, options, fields, input);

    if (status)
        return status;
    *output = func_00BF5D40(*size);
    if (!*output)
        return 0x803;
    return func_00BEC348(*output, size, *size, definition, options, fields, input);
}
