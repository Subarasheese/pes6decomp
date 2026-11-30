/* compiler: ee-gcc-2.96-G0 */
#include "pes6/https/asn_integer.h"

typedef struct {
    u32 present;
    u16 number;
} OptionalUnsigned16;

s32 func_00BE9770(const HttpsAsnValue *value, OptionalUnsigned16 *out)
{
    out->present = 1;
    return func_00BE8B08(value, &out->number);
}
