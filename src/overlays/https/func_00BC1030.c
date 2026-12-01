/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

s32 func_00BC1030(HttpsByteSource *source, s64 *out) {
    s64 value;
    s32 result = 0;

    if (!source || !source->control)
        value = 0;
    else
        result = source->control(source, 3, &value);
    if (out)
        *out = value;
    return result;
}
