/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/byte_source.h"

s32 func_00BC0E30(HttpsByteSource *source, const void *buffer, u32 size)
{
    if (!source || !source->update)
        return -1;
    return source->update(source, buffer, size);
}
