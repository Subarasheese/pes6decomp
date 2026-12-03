/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/property_record.h"

s32 func_00BBFBC8(HttpsPropertyRecord *destination, const HttpsPropertyRecord *source, u32 flags)
{
    u32 copy = (source->flags & 2) || (flags & 2) ? 2 : 0;
    s32 status;

    status = func_00BBFAB8(destination, source->group, source->key, source->value, source->length, copy);
    destination->type = source->type;
    return status;
}
