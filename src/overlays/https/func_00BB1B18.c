/* compiler: ee-gcc-2.9 */
#include "pes6/https/property_context.h"

s32 func_00BB1B18(HttpsPropertyContext *context, s32 key, void *value, u32 auxiliary)
{
    return func_00BBFE50(context->properties, 0x12, key, 2, value, auxiliary, 0x12);
}
