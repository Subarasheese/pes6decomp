/* compiler: ee-gcc-2.9-G0 */
#include "pes6/https/rcom_digest.h"

void func_00BB1F50(RcomEvpDigest *context, const void *data, u32 size)
{
    context->method->update(context->state, data, (u64)size);
}
