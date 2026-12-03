/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

typedef struct {
    u32 present;
    u32 number;
} OptionalUnsigned32;

s32 func_00BE9790(const HttpsAsnValue *value, OptionalUnsigned32 *out)
{
    out->present = 1;
    return func_00BE8CE8(value, &out->number);
}
