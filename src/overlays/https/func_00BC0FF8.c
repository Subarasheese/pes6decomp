/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

s32 func_00BC0FF8(HttpsByteSource *source, s32 value) {
    s32 arg = value;

    if (!source || !source->control)
        return 0;
    return source->control(source, 16, &arg);
}
