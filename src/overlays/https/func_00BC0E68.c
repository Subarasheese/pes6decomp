/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

s32 func_00BC0E68(HttpsByteSource *source, void *buffer, u32 size)
{
    if (!source || !source->generate)
        return -1;
    return source->generate(source, buffer, size);
}
